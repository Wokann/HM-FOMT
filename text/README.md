# Text source layout

## Build a translation

Use `make jp_de` for German on the Japanese cartridge. A pair selects the cartridge
first and the display language second, enabling both `I18N` and `BUGFIX`.
The output keeps both labels, for example `fomt_jp_de.gba`.
A single target such as `make us` uses the cartridge language.
See [build modes](../INSTALL.md#build-modes-and-display-languages).

## Edit the translation table

The build reads the files under `text/<language>/` directly. Python 3.10+
is only needed to exchange text with a spreadsheet. From the repository root run

```sh
python3 text/localize.py export translations.xlsx fr
python3 text/localize.py import translations.xlsx fr --template eu
```

Omit the language arguments to export only the original I18N columns.
XLSX export reads the sheet layout, row order and formatting from `text/texts.xlsx`.
It writes a new file with the requested translation columns populated from
their source directories. Import any edits first. If the source keys change,
update the template rows or export a UTF-8 CSV instead.

The UTF-8 CSV and XLSX importer uses the source path and symbol as a key.
Keep the first six columns (path, symbol, jp, us, eu, de) and add one column
per translation. Use the same headers on every sheet. Write one double-quoted source
literal per line in a cell, including all spaces and control codes. For example:

```c
"First line\r\n"
"Second line{Press}\p"
"Next page{Press}"
```

Use Alt+Enter in Excel to start the next source line. Only an explicit
`\r\n` adds a line break to ordinary game text. The importer supplies
indentation and guide row separators. Leave a translation cell blank to
keep the existing text (or the template for a new language). Use `""` for
an empty string, `"   "` for three spaces, and `\"` for an embedded quote.
Rows marked 随基底，不翻译
follow the cartridge and are ignored during import.

Import writes only the selected translation directory. A new language starts
from the unified text of the requested template (default `jp`). Once
`text/fr/script/` exists, Make recognizes targets such as `jp_fr`.
Before building, add `LANGUAGE_FR` to the relevant layout branches and
provide any missing glyphs. A template supplies text, not a display layout.

Number formatting belongs in [decimal_text.hh](../include/decimal_text.hh).
[clock_font_layout.h](../include/graphics/clock_font_layout.h) sets a 24-hour
clock for DE and a 12-hour clock for JP, US and EU.

Place artwork beside the original with a language suffix, for example
`calendar_interface_tiles.fr.bmp`. The [graphics rules](../graphics_file_rules.mk)
prefer the requested language. Other tagged alternatives are tried in US, JP order.
Keep the tile indices, sprite sizes and layers compatible with the layout.

The title menu and the copyright strip are separate resources. The cartridge
selects the strip and its palette. Keep new logo colors in OBJ palette banks
9 through 15. Banks 0 through 8 are shared with the other title sprites,
including the copyright strip in bank 1.

## Source files

Regional text belongs under this directory by its owning data structure:

    text/jp/, text/us/, text/eu/, and text/de/
        item_1.cc through item_3.cc
        name_keyboard.h
        fishing_results_data.cc
        reference_guide/
            000_harvest_sprite_minigames.h
            001_festival_hints.h
        script/
            EventScript_1048_TV_MineralTownFriends_CharacterProfiles.h

Historical layout and audit records refer to this tree by its former path
`data/text/<language>/`. For files still present, use `text/<language>/` in those paths.

Group native text by its owning functional module and actual ROM continuity.
Each native text source corresponds to the C/C++ module that owns its text pointers.
A source-owned text fragment is included at its exact physical point
inside the owning `src/<module>.cc`; it remains under `text` and is listed
in `LANGUAGE_TEXT_FRAGMENTS` so it does not produce a second object.

There is no `text/common/` source directory.  Even byte-identical text is
stored in each of `jp`, `us`, `eu`, and `de`, because each regional source is
inserted at a verified physical point in that region's ROM layout.

When one owner has multiple text fragments, the filenames are numbered from
the first physical fragment onward: `owner_1.cc`, `owner_2.cc`, and so on.
The numbering follows the order of the `#include` directives in the owning
`src/owner.cc`, never alphabetical order.  A one-fragment owner uses only
`owner.cc` (not `owner_1.cc`).
Reference Guide sources are grouped under each region's `reference_guide/`
directory, with one header per book. Their pointer
tables and declarations are centralized in `src/reference_guide.cc` and
`include/reference_guide.hh`.

The four original languages use the project-root `charmap.txt`. Ordinary
C/C++ text, guides and the script bundle use the selected language's table
when present. Override it with `TEXT_CHARMAP=path/to/table.txt`.

The four native languages select their own keyboard. The link character table and
save signature follow the cartridge.

Each native text source includes its owning declaration header and uses ordinary C++
`char const` definitions. The host-side text preprocessor converts their UTF-8
string literals with the selected character map into generated escaped C++ source, which
`agbcp` compiles into stable symbols. C/C++ tables then reference those symbols
directly. When two table entries intentionally share one ROM string, both
fields point to the canonical symbol; use a regional preprocessor name mapping
when two source-level semantic names are needed, rather than creating a second
text object or an assembler alias.

The ordinary C preprocessor retains its file/line markers through the text
pass, including markers inside encoded array initializers. The old C++ compiler
uses these boundaries to save and restore each header's interface/implementation
state. Do not flatten the translation unit with `CPP -P` or replace the markers
with a synthetic generated filename.

Encoded numeric-array declarations also retain intervening comments and
directives. Adjacent quoted fragments remain one sequence of elements even
when CPP line markers separate them; they do not gain string terminators.

For fixed-row text arrays, the C++ dimensions are the
actual ROM row strides used by the callers. The text preprocessor verifies
every encoded row, including its terminator, fits that width; ordinary C++
zero-initializes any remaining bytes in the fixed row. Normal text objects do
not need per-string section attributes: their owning source module and linker
order preserve the ROM layout.

When a verified fixed field contains nonzero bytes after an embedded FOMT
terminator, express that boundary as `\x00` followed by ordinary mapped text
or raw `\xNN` bytes. `textproc` retains the explicit terminator while C++ still
zero-initializes any remaining field capacity.

`bad_alloc` is supplied by the actual C++ `<new>` header; do not
maintain manual copies in game source or regional text. Restore its ordinary
compilation-unit ownership and emission order instead of adding replacement
strings or compiler rules based on their contents. Other suspected runtime
strings, including `Error` and `N/A `, require their actual callers and source
definitions to be checked: some are regional game fallback text. Identical
spelling or physical adjacency alone does not establish a shared origin.
The non-display fixed SRAM signature is
defined in [src/sram_image.cc](../src/sram_image.cc).

Each script in `data/scripts/` selects its text header with `#include`.
fomtscript resolves the quoted path relative to the including file, then searches
the `-I` directories in order. Make passes `text/<language>/script/` as a search
directory and tracks the resolved headers as bundle dependencies. A script
and its text header may have different names. Each header preserves the
original STR order through its file-level `const char` declarations.

Do not embed item-text literals in C/C++ info-table initializers.  Every
name/description pointer field must reference a gText_* symbol defined by the
appropriate regional text source.
