<!--
Umicom Bits2Banking
File: content/wiki/print-report.md

PURPOSE:
Connect each file exercise with its source files and compiler inputs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which files do I need for the time report programs?

## Which files go together?

Start with the main program in your lesson. Save each linked header and source file beside it. Include the supporting C files in the compiler command. A header tells the compiler what a function looks like. The matching C file supplies the function.

| Module | What to look for |
| --- | --- |
| [bounded.h](../labs/native/score-series/bounded.h) · [bounded.c](../labs/native/score-series/bounded.c) | The line reader distinguishes a complete line from the end of the stream and reports input that cannot fit. Check its return value before using the buffer. |
| [minute-dial.h](../labs/native/score-series/minute-dial.h) · [minute-dial.c](../labs/native/score-series/minute-dial.c) | This earlier module checks the hour and minute, then gives the number of minutes since midnight. |
| [utc-minute.h](../labs/native/score-series/utc-minute.h) · [utc-minute.c](../labs/native/score-series/utc-minute.c) | Follow the sign of the offset through the subtraction. Keep the change of day beside the minute so two readings on different days remain distinguishable. |
| [utc-report.h](../labs/native/score-series/utc-report.h) · [utc-report.c](../labs/native/score-series/utc-report.c) | Read all the input first. The writer creates a new file, and the reader checks the saved lines against the readings in their original order. |

## Reading a diagnostic

* A missing header usually means a file is absent from the source folder. Check the name and extension.
* If a function is undefined at link time, check each C filename against the command below.
* If main is defined twice, check whether you included another lesson’s program.
* If a data file cannot be opened, look at the terminal’s current folder. A relative name is resolved there.

## Build one example

Choose the row for your lesson. In PowerShell, add `.exe` to the output name. The linked lesson shows the exact run arguments and expected result.

| Lesson | GCC command |
| --- | --- |
| [453. Design one line of a UTC report](../start/computer-to-c/print-report/01-proof-line.md) | `gcc -std=c17 -Wall -Wextra utc-layout.c -o utc-layout` |
| [454. Measure the text before saving it](../start/computer-to-c/print-report/02-measure-line.md) | `gcc -std=c17 -Wall -Wextra utc-width.c -o utc-width` |
| [455. Create a file without replacing an earlier one](../start/computer-to-c/print-report/03-single-proof.md) | `gcc -std=c17 -Wall -Wextra one-utc-row.c -o one-utc-row` |
| [456. Check one line and the end of the file](../start/computer-to-c/print-report/04-read-the-slip.md) | `gcc -std=c17 -Wall -Wextra one-utc-check.c bounded.c -o one-utc-check` |
| [457. Validate the input before creating a report](../start/computer-to-c/print-report/05-hold-the-tray.md) | `gcc -std=c17 -Wall -Wextra validate-times.c bounded.c minute-dial.c utc-minute.c utc-report.c -o validate-times` |
| [458. Write every validated row in order](../start/computer-to-c/print-report/06-save-the-tray.md) | `gcc -std=c17 -Wall -Wextra write-times.c bounded.c minute-dial.c utc-minute.c utc-report.c -o write-times` |
| [459. Compare a saved report with its input](../start/computer-to-c/print-report/07-inspect-the-copy.md) | `gcc -std=c17 -Wall -Wextra verify-times.c bounded.c minute-dial.c utc-minute.c utc-report.c -o verify-times` |
| [460. Create and reopen a UTC report](../start/computer-to-c/print-report/08-verified-report.md) | `gcc -std=c17 -Wall -Wextra save-times.c bounded.c minute-dial.c utc-minute.c utc-report.c -o save-times` |

[Chapter contents](../start/computer-to-c/print-report/index.md)

<!-- The original description is retained with the earlier lesson below.

Show the file names, column meanings and limits of checking a print report.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Print report reference

| Part of the line | Example | What it tells you |
| --- | --- | --- |
| Desk time | 10:00 | Reading adjusted to the clock at reception |
| Camera | B | Which correction was used |
| Original time | 09:57 | Reading written on the sleeve |
| Number | 3 | Line in the original file, starting at one |

The report holds up to eight lines. Each has fifteen visible characters including spaces. Keep the original labels in another file. The comparison accepts ordinary Windows and Unix line endings and a final line without a newline.

## Where the program stopped

| Reply | What to check |
| --- | --- |
| Check input filename | Check the first name in the command and your current folder. |
| Could not create report | Use a new name in a writable scratch folder with exclusive creation support. Keep all existing copies. |
| Report may be incomplete | Stop. Check available space and access to the folder. Leave this copy aside. Use a different name after resolving the problem. |
| Missing or invalid row | An expected line is absent or did not fit the line reader. |
| Different row | Read every field including the source number. Check the order as well. |
| Extra data | Look for another row or an extra empty line after the last record. |

A matching report agrees with the prepared list when read back. The comparison cannot confirm the camera settings or guarantee what will be on the disk after a power failure.

[Prepare the meeting copy](../simple-steps/check-the-report.md) · [Lessons](../start/computer-to-c/print-report/index.md)

-->
