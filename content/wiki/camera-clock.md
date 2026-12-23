<!--
Umicom Bits2Banking
File: content/wiki/camera-clock.md

PURPOSE:
Connect each file exercise with its source files and compiler inputs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which files do I need for the clock programs?

## Which files go together?

Start with the main program in your lesson. Save each linked header and source file beside it. Include the supporting C files in the compiler command. A header tells the compiler what a function looks like. The matching C file supplies the function.

| Module | What to look for |
| --- | --- |
| [bounded.h](../labs/native/score-series/bounded.h) · [bounded.c](../labs/native/score-series/bounded.c) | This reader consumes a complete line, even when it has too many characters. Check the reply before using the string. |
| [minute-dial.h](../labs/native/score-series/minute-dial.h) · [minute-dial.c](../labs/native/score-series/minute-dial.c) | Read the checks for width, digits and range. Find the assignment that stores the new minute only after those checks. |
| [minute-span.h](../labs/native/score-series/minute-span.h) · [minute-span.c](../labs/native/score-series/minute-span.c) | The start and end are stored together. Look for the condition that adds one day to a negative difference. |

## Reading a diagnostic

* A missing header usually means a file is absent from the source folder. Check the name and extension.
* If a function is undefined at link time, check each C filename against the command below.
* If main is defined twice, check whether you included another lesson’s program.
* If a data file cannot be opened, look at the terminal’s current folder. A relative name is resolved there.

## Build one example

Choose the row for your lesson. In PowerShell, add `.exe` to the output name. The linked lesson shows the exact run arguments and expected result.

| Lesson | GCC command |
| --- | --- |
| [433. Print hours and minutes in two columns](../start/computer-to-c/camera-clock/01-camera-label.md) | `gcc -std=c17 -Wall -Wextra show-reading.c -o show-reading` |
| [434. Count minutes from midnight](../start/computer-to-c/camera-clock/02-minute-scale.md) | `gcc -std=c17 -Wall -Wextra minute-index.c -o minute-index` |
| [435. Recover a clock reading from a minute count](../start/computer-to-c/camera-clock/03-clock-face.md) | `gcc -std=c17 -Wall -Wextra recover-reading.c -o recover-reading` |
| [436. Check the shape and range of a time](../start/computer-to-c/camera-clock/04-clock-writing.md) | `gcc -std=c17 -Wall -Wextra check-dial.c -o check-dial` |
| [437. Read a replacement time from the keyboard](../start/computer-to-c/camera-clock/05-clock-desk.md) | `gcc -std=c17 -Wall -Wextra enter-reading.c bounded.c minute-dial.c -o enter-reading` |
| [438. Compare two readings on the same day](../start/computer-to-c/camera-clock/06-same-minute.md) | `gcc -std=c17 -Wall -Wextra compare-dials.c minute-dial.c -o compare-dials` |
| [439. Give a time difference a direction](../start/computer-to-c/camera-clock/07-signed-gap.md) | `gcc -std=c17 -Wall -Wextra minute-delta.c minute-dial.c -o minute-delta` |
| [440. Advance a 24-hour clock by one hour](../start/computer-to-c/camera-clock/08-clock-window.md) | `gcc -std=c17 -Wall -Wextra shift-dial.c minute-dial.c -o shift-dial` |
| [441. Measure a forward interval across midnight](../start/computer-to-c/camera-clock/09-midnight-print.md) | `gcc -std=c17 -Wall -Wextra cross-midnight.c minute-dial.c minute-span.c -o cross-midnight` |
| [442. Read a start and end time from one line](../start/computer-to-c/camera-clock/10-camera-slip.md) | `gcc -std=c17 -Wall -Wextra read-time-pair.c minute-dial.c minute-span.c -o read-time-pair` |
| [443. Keep the previous pair after an input error](../start/computer-to-c/camera-clock/11-confirmed-slip.md) | `gcc -std=c17 -Wall -Wextra retain-time-pair.c minute-dial.c minute-span.c -o retain-time-pair` |
| [444. Read a file of intervals and report an invalid row](../start/computer-to-c/camera-clock/12-night-shift.md) | `gcc -std=c17 -Wall -Wextra interval-file.c bounded.c minute-dial.c minute-span.c -o interval-file` |

[Chapter contents](../start/computer-to-c/camera-clock/index.md)

<!-- The original description is retained with the earlier lesson below.

Explain the two clock programs and the meanings of their replies.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Camera labels at a glance

| Program | Where the time comes from | Example |
| --- | --- | --- |
| [clock-desk](../start/computer-to-c/camera-clock/05-clock-desk.md) | Type one reading, then press Enter. A blank line ends the session. | `09:58` |
| [night-shift](../start/computer-to-c/camera-clock/12-night-shift.md) | Read `night-shift.txt` in the current folder. | `2024-04-03 09:58` |

## Where to look

The time uses two digits for the hour, a colon and two digits for the minute. The first minute of the day is `00:00` and the last is `23:59`. In a dated label a single space separates the day from the hour. The line reader allows sixteen visible characters.

| Reply | What to do |
| --- | --- |
| Use HH:MM | Check the colon and both pairs of digits. |
| Use digits | Look for a letter O where you meant zero. |
| Check hour or Check minute | Read the original. Use hours 00 to 23 and minutes 00 to 59. |
| Check day | Check the length of the month, including February. |
| Same minute | Keep both photographs. You need more detail to decide their order. |
| Check order | Look at this label and the previous one. A backwards step does not tell you which label to change. |
| More than one date boundary | The second date is at least two calendar dates later. The program skips the minute calculation. |

These comparisons assume the camera stayed on one time setting. When the clock changes, or a second camera joins the job, check the readings against a common reference. A label on its own cannot tell you whether a clock was fast or slow.

[Practise with six labels](../simple-steps/check-a-night.md) · [All clock lessons](../start/computer-to-c/camera-clock/index.md)

-->
