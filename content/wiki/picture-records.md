<!--
Umicom Bits2Banking
File: content/wiki/picture-records.md

PURPOSE:
Explain the file rules, exit codes and the source files needed for each example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Picture record reference

A picture list is a plain text file with one record per line. For example, in `12: South gate` the identifier is `12` and the caption is `South gate`. These rules belong to the [picture list exercises](../start/computer-to-c/records/index.md).

## What a file may contain

| Part | Rule | Check |
| --- | --- | --- |
| ID | Decimal 1 to 999, first digit 1 to 9 | No signs, spaces or leading zeros |
| Separator | A colon and one space | A later colon can be part of the caption |
| Caption | 1 to 11 printable ASCII bytes, no space at either end | The array has one more place for zero |
| Row | At most 16 text bytes | LF or CRLF ends a row. The final row may end at the file boundary |
| Sheet | One to four pictures | Each ID occurs once. Blank lines have no ID |

A **reader** returns the text of a complete line. A **parser** separates it into fields and checks them. The **importer** checks the list as a whole. A **comparison** matches pictures by ID across two complete lists.

## Which files belong together?

Choose one main program per build. Compile the extra `.c` files on the same command line. Keep the matching `.h` files beside them.

| Main program | Extra source files |
| --- | --- |
| `picture`, `separator`, `number`, `identifier`, `title` | None |
| `lines`, `pieces`, `ending`, `hidden`, `breaks` | None |
| `candidate`, `copies`, `duplicate-id`, `capacity`, `stage`, `check-fields` | [record.c](../start/computer-to-c/records/06-commit.md) |
| `read-rows`, `check-lines` | [row.c](../start/computer-to-c/records/12-reader.md) |
| `inspect` | `record.c row.c` |
| `import-sheet`, `match`, `changes`, `membership`, `reconcile` | [sheet.c](../start/computer-to-c/records/18-import.md), `row.c` and `record.c` |

## Read a result code

For `inspect`, `import-sheet` and `reconcile` read `$LASTEXITCODE` in PowerShell or `echo "$?"` in Bash immediately after the program finishes.

- **0** means the requested operation completed. A comparison can find changes and return 0.
- **1** means a data check failed. Inspection can continue to later lines. Import and comparison stop.
- **2** means a command or file problem prevented completion. Check the number of file names, folder and permissions.

[Correct a line](../simple-steps/try-records.md) · [Check the limits](../simple-steps/check-record-limits.md) · [Compare two files](../simple-steps/compare-picture-files.md)
