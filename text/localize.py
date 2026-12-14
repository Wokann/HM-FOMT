"""Exchange unified FoMT texts with a translation workbook. Python 3.10+."""
import argparse
import csv
from pathlib import Path
import re
import xml.etree.ElementTree as ET
import zipfile

ROOT = Path(__file__).resolve().parent
BASES = ('jp', 'us', 'eu', 'de')
HEADER = ('来源文件', '变量名', *BASES)
BASE_FILES = ('sram_image.cc', 'gamecube_link_save.cc', 'name_keyboard.h', 'intro_scene_factory.cc')
STRING = re.compile(r'"((?:\\.|[^"\\])*)"')
DEFINITION = re.compile(r'\b(g\w+)\s*(?:\[[^\]]*\]\s*)*(?:ALIGN\(\d+\)\s*)?=\s*')
COMMENT = re.compile(r'(?m)^[ \t]*(?://|#)[^\n]*|/\*.*?\*/', re.S)


def system_entry(path, name):
    return (path in BASE_FILES or name.startswith('gCppRuntimeError_')
            or name.endswith('FallbackNone') or name in (
                'gText_Fallback_None', 'gText_Fallback_Error', 'gText_ScriptEngineUi_Error',
                'gText_NotAvailable', 'gText_Fishing_NoCatch'))


def unified(source):
    """Resolve the two build switches, retaining both sets of keyboard labels."""
    lines = []
    stack = [True]
    for line in source.splitlines(True):
        directive = line.strip()
        if directive.startswith('#if'):
            if directive == '#if defined(REGION_JP)':
                stack.append(None)
            elif re.fullmatch(r'#(?:ifn?def (?:BUGFIX|UNIFY_REGIONS)|if defined\((?:BUGFIX|UNIFY_REGIONS)\))', directive):
                stack.append(not directive.startswith('#ifndef'))
                continue
            else:
                raise ValueError(f'Unknown text condition {directive}')
        elif directive == '#else' and stack[-1] is not None:
            stack[-1] = not stack[-1]
            continue
        elif directive == '#endif' and stack.pop() is not None:
            continue
        if False not in stack:
            lines.append(line)
    if len(stack) != 1:
        raise ValueError('Unclosed text condition')
    return ''.join(lines)


TOKEN = re.compile(r'"(?:\\.|[^"\\])*"|;')


def entries(path, source):
    """Yield key, text and the exact source range occupied by its literals."""
    code = COMMENT.sub(lambda m: ' ' * len(m[0]), source)
    if path == 'staff_credits.cc':
        parts = [('FOMT_STAFF_CREDITS', list(STRING.finditer(code)))]
    else:
        parts = []
        for match in DEFINITION.finditer(code):
            end = next(m.start() for m in TOKEN.finditer(code, match.end()) if m[0] == ';')
            parts.append((match[1], list(STRING.finditer(code, match.end(), end))))
    seen = set()
    for name, strings in parts:
        if not strings:
            continue
        if name in seen:
            if not name.startswith('gText_NewGameNameEntry_Page'):
                raise ValueError(f'Duplicate {path} {name}')
            name += ' [US/EU/DE]'
        seen.add(name)
        book = path.startswith('reference_guide/') or path == 'staff_credits.cc'
        groups = []
        for m in strings:
            if groups and not book and ',' in code[groups[-1][-1].end():m.start()]:
                groups.append([])
            if not groups:
                groups.append([])
            groups[-1].append(m)
        for i, group in enumerate(groups):
            key = name if len(groups) == 1 else f'{name}[{i}]'
            sep = '\n' if book or path == 'name_keyboard.h' else ''
            value = sep.join(m[1] for m in group)
            if not book:
                value = value.replace(r'\r\n', '\n')
            yield (path, key), value, group[0].start(), group[-1].end()


def sources(directory):
    for file in sorted(directory.rglob('*')):
        if file.suffix not in ('.cc', '.h'):
            continue
        path = file.relative_to(directory).as_posix()
        if directory.name not in BASES and path in BASE_FILES:
            continue
        yield path, unified(file.read_text(encoding='utf-8'))


def catalog(directory):
    result = {}
    for path, source in sources(directory):
        for key, value, _, _ in entries(path, source):
            if key in result:
                raise ValueError(f'Duplicate {key}')
            result[key] = value
    return result


def languages(tags):
    for tag in tags:
        if not re.fullmatch('[a-z]{2,3}(?:-[a-z0-9]+)*', tag) or tag in BASES:
            raise ValueError(f'Invalid translation column {tag!r}')
        if (ROOT / tag).resolve() != ROOT / tag:
            raise ValueError(f'Redirected output {tag}')
    if len(set(tags)) != len(tags):
        raise ValueError('Duplicate translation column')


def export_rows(tags):
    languages(tags)
    tables = [catalog(ROOT / lang) for lang in (*BASES, *tags)]
    yield (*HEADER, *tags)
    for key in dict.fromkeys(key for table in tables[:4] for key in table):
        row = [t.get(key, '') for t in tables]
        if system_entry(*key):
            row[4:] = ['随基底，不翻译'] * len(tags)
        elif not all(key in t for t in tables[:4]):
            raise ValueError(f'Inconsistent unified key {key}')
        yield (*key, *row)


def worksheet_rows(path):
    if path.suffix.lower() == '.csv':
        with path.open(encoding='utf-8-sig', newline='') as f:
            yield from csv.reader(f)
        return
    with zipfile.ZipFile(path) as book:
        strings = []
        if 'xl/sharedStrings.xml' in book.namelist():
            for item in ET.fromstring(book.read('xl/sharedStrings.xml')):
                strings.append(''.join(t.text or '' for t in item.iterfind('.//{*}t')))
        for sheet in book.namelist():
            if not re.fullmatch(r'xl/worksheets/sheet\d+\.xml', sheet):
                continue
            with book.open(sheet) as xml:
                for _, row in ET.iterparse(xml):
                    if not row.tag.endswith('}row'):
                        continue
                    fields = []
                    for cell in row.findall('{*}c'):
                        column = 0
                        for ch in re.match('[A-Z]+', cell.get('r'))[0]:
                            column = column * 26 + ord(ch) - 64
                        if cell.find('{*}f') is not None:
                            raise ValueError(f'Expected plain text at {sheet} {cell.get("r")}')
                        value = cell.findtext('{*}v', '')
                        if cell.get('t') == 's':
                            value = strings[int(value)]
                        elif cell.get('t') == 'inlineStr':
                            value = ''.join(t.text or '' for t in cell.iterfind('.//{*}t'))
                        fields.extend([''] * (column - len(fields)))
                        fields[column - 1] = value
                    yield fields
                    row.clear()


def translations(path, language):
    languages([language])
    result = {}
    column = None
    for row in worksheet_rows(path):
        if not any(row):
            continue
        if tuple(row[:6]) == HEADER:
            if row.count(language) != 1:
                raise ValueError(f'Expected one column for {language}')
            column = row.index(language)
            continue
        if column is None or len(row) < 2:
            raise ValueError(f'Expected {HEADER} followed by translation columns')
        key = tuple(row[:2])
        if system_entry(*key):
            continue
        if key in result:
            raise ValueError(f'Duplicate {key}')
        # Empty strings are meaningful for prefixes, suffixes and layout padding.
        result[key] = row[column] if len(row) > column else ''
    if not result:
        raise ValueError('No translations found')
    return result


def quote(path, value, indent):
    if re.search(r'(?<!\\)(?:\\\\)*"|(?:^|[^\\])(?:\\\\)*\\$', value, re.M):
        raise ValueError(f'Unescaped quote or trailing backslash in {path}')
    lines = value.replace('\r\n', '\n').split('\n')
    if path.startswith('reference_guide/'):
        return (',\n' + indent).join(f'"{line}"' for line in lines)
    if path == 'staff_credits.cc':
        return ('\n' + indent).join(f'"{line}"' for line in lines)
    return '"' + ('\\r\\n"\n' + indent + '"').join(lines) + '"'


def base_source(path):
    """Keep protocol data together and only branch where the cartridge differs."""
    variants = {}
    for region in BASES:
        file = ROOT / region / path
        if file.exists():
            source = file.read_text(encoding='utf-8')
            variants.setdefault(source, []).append(region)
    note = '// Cartridge data. Do not translate.\n'
    if len(variants) == 1:
        return note + next(iter(variants))
    parts = [note]
    for i, (source, regions) in enumerate(variants.items()):
        if path == 'gamecube_link_save.cc':
            include, source = source.split('\n\n', 1)
            if i == 0:
                parts.append(include + '\n\n')
        condition = ' || '.join(f'defined(REGION_{r.upper()})' for r in regions)
        parts.append(('#elif ' if i else '#if ') + condition + '\n' + source)
    return ''.join(parts) + '#endif\n'


def import_rows(workbook, language, template):
    values = translations(workbook, language)
    target = ROOT / language
    changes = {}
    config = target / 'localization.mk'
    if not config.exists():
        changes[config] = f'LANGUAGE_CODE := {template.upper()}\n'
    for path in BASE_FILES:
        file = target / path
        if file.resolve() != file:
            raise ValueError(f'Redirected file {file}')
        original = base_source(path)
        if not file.exists() or file.read_text(encoding='utf-8') != original:
            changes[file] = original
    for path, original in sources(ROOT / template):
        if path in BASE_FILES:
            continue
        file = target / path
        if file.resolve() != file:
            raise ValueError(f'Redirected file {file}')
        source = file.read_text(encoding='utf-8') if file.exists() else original
        edits = []
        for key, before, start, end in entries(path, source):
            if system_entry(*key):
                continue
            if key not in values:
                raise ValueError(f'Missing translation row {key}')
            after = values.pop(key)
            if after != before:
                line = source[source.rfind('\n', 0, start) + 1:start]
                indent = re.match(r'[ \t]*', line)[0]
                edits.append((start, end, quote(path, after, indent)))
        if edits or not file.exists():
            for start, end, replacement in reversed(edits):
                source = source[:start] + replacement + source[end:]
            changes[file] = source
    if values:
        raise ValueError(f'Unknown row {next(iter(values))}')
    for file, source in changes.items():
        file.parent.mkdir(parents=True, exist_ok=True)
        file.write_text(source, encoding='utf-8', newline='\n')
    print(f'{language}: {len(changes)} files written')


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    commands = parser.add_subparsers(required=True, dest='cmd')
    export = commands.add_parser('export', help='Export a UTF-8 CSV for spreadsheet editing')
    export.add_argument('file', type=Path)
    export.add_argument('languages', nargs='+')
    load = commands.add_parser('import', help='Read one translation column from XLSX or CSV')
    load.add_argument('file', type=Path)
    load.add_argument('language')
    load.add_argument('--template', choices=BASES, default='jp')
    args = parser.parse_args()
    if args.cmd == 'export':
        if args.file.suffix.lower() != '.csv':
            parser.error('Export to a new .csv file')
        with args.file.open('x', encoding='utf-8-sig', newline='') as f:
            csv.writer(f).writerows(export_rows(args.languages))
    else:
        import_rows(args.file, args.language, args.template)


if __name__ == '__main__':
    main()
