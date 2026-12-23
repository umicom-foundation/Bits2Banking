<!--
Umicom Bits2Banking
File: content/wiki/picture-records.md

PURPOSE:
Connect each file exercise with its source files and compiler inputs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which files do I need to build the score programs?

## Which files go together?

Start with the main program in your lesson. Save each linked header and source file beside it. Include the supporting C files in the compiler command. A header tells the compiler what a function looks like. The matching C file supplies the function.

| Module | What to look for |
| --- | --- |
| [bounded.h](../labs/native/score-series/bounded.h) · [bounded.c](../labs/native/score-series/bounded.c) | The reader keeps the next call aligned with the beginning of a line even on rejection. Start with the return codes in the header, then trace one byte at a time. |
| [results.h](../labs/native/score-series/results.h) · [results.c](../labs/native/score-series/results.c) | Here are the same field checks from episode 126 in a separate source file. The header defines a table and the implementation adds lookup and insertion. Do not link the older program with its own main. |
| [dataset.h](../labs/native/score-series/dataset.h) · [dataset.c](../labs/native/score-series/dataset.c) | The file reader builds a temporary table. It returns an error before writing to the destination if any line is invalid. |
| [columns.h](../labs/native/score-series/columns.h) · [columns.c](../labs/native/score-series/columns.c) | Read the private field helper first. Its cursor lets the caller distinguish the comma between the fields from a comma inside quotes. The writer emits one complete row at a time. |
| [csvfile.h](../labs/native/score-series/csvfile.h) · [csvfile.c](../labs/native/score-series/csvfile.c) | The loader checks the header once and calls the row validator for every remaining line. It assigns the table only after the stream has been closed. |

Before compiling, check that each listed header is in the same folder as the program that includes it. Compile the matching C sources together.

## Reading a diagnostic

* A missing header usually means a file is absent from the source folder. Check the name and extension.
* If a function is undefined at link time, check each C filename against the command below.
* If main is defined twice, check whether you included another lesson’s program.
* If a data file cannot be opened, look at the terminal’s current folder. A relative name is resolved there.

## Build one example

Choose the row for your lesson. In PowerShell, add `.exe` to the output name. The linked lesson shows the exact run arguments and expected result.

| Lesson | GCC command |
| --- | --- |
| [127. Read and display one line at a time](../start/computer-to-c/records/07-fgets.md) | `gcc -std=c17 -Wall -Wextra show-lines.c -o show-lines` |
| [128. Recognise a fragment of a line](../start/computer-to-c/records/08-fragments.md) | `gcc -std=c17 -Wall -Wextra fragments.c -o fragments` |
| [129. Count a final line without a newline](../start/computer-to-c/records/09-ending.md) | `gcc -std=c17 -Wall -Wextra last-line.c -o last-line` |
| [130. Find a zero byte inside a record](../start/computer-to-c/records/10-bytes.md) | `gcc -std=c17 -Wall -Wextra zero-byte.c -o zero-byte` |
| [131. Recognise LF and CRLF endings](../start/computer-to-c/records/11-line-break.md) | `gcc -std=c17 -Wall -Wextra line-end.c -o line-end` |
| [132. Resume after a rejected line](../start/computer-to-c/records/12-reader.md) | `gcc -std=c17 -Wall -Wextra resume-line.c bounded.c -o resume-line` |
| [133. Report the line that needs attention](../start/computer-to-c/records/13-report.md) | `gcc -std=c17 -Wall -Wextra diagnose.c bounded.c results.c -o diagnose` |
| [134. Save a record before reusing a buffer](../start/computer-to-c/records/14-store.md) | `gcc -std=c17 -Wall -Wextra retain.c results.c -o retain` |
| [135. Identify a repeated position](../start/computer-to-c/records/15-duplicates.md) | `gcc -std=c17 -Wall -Wextra repeated.c results.c -o repeated` |
| [136. Keep track of available array space](../start/computer-to-c/records/16-capacity.md) | `gcc -std=c17 -Wall -Wextra available.c results.c -o available` |
| [137. Validate the whole set before replacing it](../start/computer-to-c/records/17-batch.md) | `gcc -std=c17 -Wall -Wextra proposed.c results.c -o proposed` |
| [138. Read a complete file before calculating the mean](../start/computer-to-c/records/18-import.md) | `gcc -std=c17 -Wall -Wextra mean-file.c bounded.c results.c dataset.c -o mean-file` |
| [139. Check both sides of each limit](../start/computer-to-c/records/19-boundaries.md) | `gcc -std=c17 -Wall -Wextra limits.c results.c -o limits` |
| [140. Test the reader using a temporary file](../start/computer-to-c/records/20-stream-cases.md) | `gcc -std=c17 -Wall -Wextra scratch.c bounded.c -o scratch` |
| [141. Find a score after the rows move](../start/computer-to-c/records/21-find.md) | `gcc -std=c17 -Wall -Wextra original-position.c results.c -o original-position` |
| [142. Compare matching scores](../start/computer-to-c/records/22-diff.md) | `gcc -std=c17 -Wall -Wextra changed-score.c results.c -o changed-score` |
| [143. Find missing and added positions](../start/computer-to-c/records/23-delta.md) | `gcc -std=c17 -Wall -Wextra membership.c results.c -o membership` |
| [144. Compare two complete score files](../start/computer-to-c/records/24-reconcile.md) | `gcc -std=c17 -Wall -Wextra compare-files.c bounded.c results.c dataset.c -o compare-files` |
| [145. Check the CSV header](../start/computer-to-c/records/29-csv-header.md) | `gcc -std=c17 -Wall -Wextra header-order.c -o header-order` |
| [146. Keep empty CSV fields visible](../start/computer-to-c/records/30-csv-empty.md) | `gcc -std=c17 -Wall -Wextra empty-field.c -o empty-field` |
| [147. Distinguish a quoted comma from a separator](../start/computer-to-c/records/31-csv-comma.md) | `gcc -std=c17 -Wall -Wextra quoted-comma.c -o quoted-comma` |
| [148. Read a quotation mark inside a quoted field](../start/computer-to-c/records/32-csv-quote.md) | `gcc -std=c17 -Wall -Wextra quoted-text.c -o quoted-text` |
| [149. Read a score from two CSV fields](../start/computer-to-c/records/33-csv-picture.md) | `gcc -std=c17 -Wall -Wextra decode-score.c results.c columns.c -o decode-score` |
| [150. Read a record back after formatting it](../start/computer-to-c/records/34-csv-return.md) | `gcc -std=c17 -Wall -Wextra encode-score.c results.c columns.c -o encode-score` |
| [151. Test malformed CSV records](../start/computer-to-c/records/35-csv-reject.md) | `gcc -std=c17 -Wall -Wextra malformed.c results.c columns.c -o malformed` |
| [152. Check a complete CSV file](../start/computer-to-c/records/36-csv-load.md) | `gcc -std=c17 -Wall -Wextra load-csv.c bounded.c results.c columns.c csvfile.c -o load-csv` |
| [153. Compare CSV records by position](../start/computer-to-c/records/37-csv-content.md) | `gcc -std=c17 -Wall -Wextra by-position.c bounded.c results.c columns.c csvfile.c -o by-position` |
| [154. Find the first change in row order](../start/computer-to-c/records/38-csv-order.md) | `gcc -std=c17 -Wall -Wextra by-order.c bounded.c results.c columns.c csvfile.c -o by-order` |
| [155. Check the exact bytes written to a CSV file](../start/computer-to-c/records/39-csv-bytes.md) | `gcc -std=c17 -Wall -Wextra writer-check.c results.c columns.c -o writer-check` |
| [156. Convert a score file and verify the saved result](../start/computer-to-c/records/40-csv-sheet.md) | `gcc -std=c17 -Wall -Wextra convert-file.c bounded.c results.c dataset.c columns.c csvfile.c -o convert-file` |
| [157. Read a file name containing a space](../start/computer-to-c/records/41-command.md) | `gcc -std=c17 -Wall -Wextra arguments.c -o arguments` |
| [158. Reject an incomplete position argument](../start/computer-to-c/records/42-command-id.md) | `gcc -std=c17 -Wall -Wextra choose-position.c -o choose-position` |
| [159. Find part of a printed score](../start/computer-to-c/records/43-title-search.md) | `gcc -std=c17 -Wall -Wextra contains.c -o contains` |
| [160. Compare a column name without changing the file](../start/computer-to-c/records/44-case-search.md) | `gcc -std=c17 -Wall -Wextra column-name.c -o column-name` |
| [161. Look up a position in a CSV file](../start/computer-to-c/records/45-catalogue.md) | `gcc -std=c17 -Wall -Wextra query-score.c bounded.c results.c columns.c csvfile.c -o query-score` |
| [162. Distinguish no match from a failed search](../start/computer-to-c/records/46-result.md) | `gcc -std=c17 -Wall -Wextra find-score.c bounded.c results.c columns.c csvfile.c -o find-score` |
| [163. Return every position with the same score](../start/computer-to-c/records/47-same-title.md) | `gcc -std=c17 -Wall -Wextra all-matches.c bounded.c results.c columns.c csvfile.c -o all-matches` |
| [164. Restore the selected record after a reorder](../start/computer-to-c/records/48-remember-id.md) | `gcc -std=c17 -Wall -Wextra restore-selection.c bounded.c results.c columns.c csvfile.c -o restore-selection` |

[All record lessons](../start/computer-to-c/records/index.md)

<!-- The original description is retained with the earlier lesson below.

Explain the file rules, exit codes and the source files needed for each example.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
