# Text source layout

## Build a translation

Run `make jp LOCALIZATION=de` to use German text on the Japanese cartridge.
An explicit localization enables `UNIFY_REGIONS` and `BUGFIX`. The result is
`fomt_jp_de.gba`. Omit `LOCALIZATION` for the cartridge's own build.

## Edit the translation table

The build reads the files under `text/<language>/` directly. Python 3.10+
is only needed to exchange text with a spreadsheet. From the repository root run

```sh
python3 text/localize.py export translations.xlsx zh-cn fr
python3 text/localize.py import translations.xlsx fr --template eu
make jp LOCALIZATION=fr
```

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
from the unified text of the requested template (default `jp`). Its
`localization.mk` selects the existing display layout with `LANGUAGE_CODE`.
Set `LOCALIZATION_FLAGS += -DCLOCK_24_HOUR=1` for a 24-hour clock or use
`0` for a 12-hour clock. The defaults are 24 hours for DE and 12 for JP, US
and EU. A translation can supply its own `charmap.txt` and font sheets.

Place artwork beside its original with the language tag before the extension,
for example `calendar_interface_tiles.fr.bmp`. The build uses authored BMP,
PAL and MAP files to select overrides. Missing graphics follow the cartridge
except where tile indices, sprite sizes or background layers require the
selected display layout. Keep replacement assets compatible with that layout.

The title menu and the copyright strip are separate resources. The cartridge
selects the strip and its palette. Keep new logo colors in OBJ palette banks
9 through 15. Banks 0 through 8 are shared with the other title sprites,
including the copyright strip in bank 1.

## Source files

Regional text belongs under this directory by its owning data structure:

    text/jp/, text/us/, text/eu/, and text/de/
        item_1.cc through item_3.cc
        help_menu.cc
        animal_data_1.cc through animal_data_3.cc, script_engine.cc
        common_ui_1.cc, common_ui_2.cc
        fishing_results_data.cc
        scene_watering_minigame_1.cc, scene_watering_minigame_2.cc
        reference_guide/
            harvest_sprite_minigames.h
            festival_hints.h
        script/
            EventScript_1048_TV_MineralTownFriends_CharacterProfiles.h

Historical layout and audit records refer to this tree by its former path
`data/text/<region>/`. For files still present, use `text/<region>/` in those paths.

Group native text by its owning functional module and actual ROM continuity.
Each native text source corresponds to the C/C++ module that owns its text pointers.
A source-owned text fragment is included at its exact physical point
inside the owning `src/<module>.cc`; it remains under `text` and is listed
in `REGION_TEXT_FRAGMENTS` so it does not produce a second object.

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
when present. Override it with `TEXT_CHARMAP=path/to/table.txt`. The original
keyboard, link character table and save signature stay with the cartridge.
Their source files are included in custom language directories and retain
the original encoding.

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

`<region>/common_ui_1.cc`, `<region>/common_ui_2.cc`, and
`<region>/script_engine.cc` are included at their owning modules' physical ROM
positions. `bad_alloc` is supplied by the actual C++ `<new>` header; do not
maintain manual copies in game source or regional text. Restore its ordinary
compilation-unit ownership and emission order instead of adding replacement
strings or compiler rules based on their contents. Other suspected runtime
strings, including `Error` and `N/A `, require their actual callers and source
definitions to be checked: some are regional game fallback text. Identical
spelling or physical adjacency alone does not establish a shared origin.
The non-display fixed SRAM signature is
stored as raw bytes in `sram_image.cc` and checked by `src/sram_image.cc`.

Each script in `data/scripts/` selects its text header with `#include`.
fomtscript resolves the quoted path relative to the including file, then searches
the `-I` directories in order. Make passes `text/<region>/script/` as a search
directory and tracks the resolved headers as bundle dependencies. A script
and its text header may have different names. Each header preserves the
original STR order through its file-level `const char` declarations.

Do not embed item-text literals in C/C++ info-table initializers.  Every
name/description pointer field must reference a gText_* symbol defined by the
appropriate regional text source.
