<!--
Umicom Bits2Banking
File: content/wiki/two-cameras.md

PURPOSE:
Connect each file exercise with its source files and compiler inputs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which files do I need for the offset programs?

## Which files go together?

Start with the main program in your lesson. Save each linked header and source file beside it. Include the supporting C files in the compiler command. A header tells the compiler what a function looks like. The matching C file supplies the function.

| Module | What to look for |
| --- | --- |
| [minute-dial.h](../labs/native/score-series/minute-dial.h) · [minute-dial.c](../labs/native/score-series/minute-dial.c) | This earlier module checks the hour and minute, then gives the number of minutes since midnight. |
| [utc-minute.h](../labs/native/score-series/utc-minute.h) · [utc-minute.c](../labs/native/score-series/utc-minute.c) | Follow the sign of the offset through the subtraction. Keep the change of day beside the minute so two readings on different days remain distinguishable. |

## Reading a diagnostic

* A missing header usually means a file is absent from the source folder. Check the name and extension.
* If a function is undefined at link time, check each C filename against the command below.
* If main is defined twice, check whether you included another lesson’s program.
* If a data file cannot be opened, look at the terminal’s current folder. A relative name is resolved there.

## Build one example

Choose the row for your lesson. In PowerShell, add `.exe` to the output name. The linked lesson shows the exact run arguments and expected result.

| Lesson | GCC command |
| --- | --- |
| [445. Convert a local reading to UTC](../start/computer-to-c/two-cameras/01-clock-check.md) | `gcc -std=c17 -Wall -Wextra offset-sign.c -o offset-sign` |
| [446. Compare readings on the same time scale](../start/computer-to-c/two-cameras/02-second-camera.md) | `gcc -std=c17 -Wall -Wextra same-instant.c -o same-instant` |
| [447. Carry the date through midnight](../start/computer-to-c/two-cameras/03-date-edge.md) | `gcc -std=c17 -Wall -Wextra offset-midnight.c -o offset-midnight` |
| [448. Reverse a conversion to check the day](../start/computer-to-c/two-cameras/04-check-again.md) | `gcc -std=c17 -Wall -Wextra offset-reverse.c minute-dial.c utc-minute.c -o offset-reverse` |
| [449. Read a clock and its signed offset](../start/computer-to-c/two-cameras/05-whose-camera.md) | `gcc -std=c17 -Wall -Wextra read-offset.c minute-dial.c utc-minute.c -o read-offset` |
| [450. Find every reading nearest to a reference](../start/computer-to-c/two-cameras/06-closest-print.md) | `gcc -std=c17 -Wall -Wextra nearest-utc.c minute-dial.c utc-minute.c -o nearest-utc` |
| [451. Sort equal readings without changing their order](../start/computer-to-c/two-cameras/07-tray-order.md) | `gcc -std=c17 -Wall -Wextra stable-utc.c minute-dial.c utc-minute.c -o stable-utc` |
| [452. Check three readings before printing a report](../start/computer-to-c/two-cameras/08-morning-proof.md) | `gcc -std=c17 -Wall -Wextra utc-arguments.c minute-dial.c utc-minute.c -o utc-arguments` |

[Chapter contents](../start/computer-to-c/two-cameras/index.md)

<!-- The original description is retained with the earlier lesson below.

Explain the print list, the two clock corrections and the limits of this exercise.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read a two-camera print list

Each line of input is a capital letter, a space and a 24-hour time. For example, `B 09:59` is a photograph from camera B taken when its own display read 09:59.

| Camera | Reading at nine | Reading at eleven | What to do |
| --- | --- | --- | --- |
| A | 09:04 | 11:04 | Take four minutes off the label. |
| B | 08:57 | 10:57 | Add three minutes to the label. |

The program accepts corrected readings from 09:00 to 11:00 including both ends. These corrections belong to one practice morning. Two observations do not guarantee the clock stayed steady between them. [Check the end of the shoot](../start/computer-to-c/two-cameras/04-check-again.md) before using the same correction on every label.

## What the columns mean

**Desk** gives the working time. **Label** repeats the camera letter and original reading. **Line** tells you where to find the print in the input list. Two rows with the same working time keep their original order.

## If the list does not appear

| Reply | Check |
| --- | --- |
| Give one filename | Put the name after the program name with a space between them. |
| Check filename | Check the spelling and the folder where you are running the command. |
| Check camera | A and B are the only cameras with agreed corrections. |
| Outside shoot | Check the corrected time against both ends of the morning. |
| Tray full | This tray holds eight labels. Use a smaller practice list. |
| No labels | The file contained no rows. Check the filename and save your changes in the editor. |

[Work at the print desk](../simple-steps/prepare-the-shoot.md) · [Course](../start/computer-to-c/two-cameras/index.md)

-->
