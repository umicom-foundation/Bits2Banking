<!--
Umicom Bits2Banking
File: content/simple-steps/print-a-visit.md

PURPOSE:
Practise the checks taught in calendar-report.c with the same input and terminal commands.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Verify a date file and calculate elapsed days

How many days elapsed between 4 July 2024 and 27 February 2026? Work out the answer first. Then use the program to check the file and compare the two dates.

## 1. Check the dates on paper

1. In a leap year the first six months have 182 days. Add four for 4 July. That gives day 186.
2. There are `366 - 186 = 180` days left after 4 July. Add 365 days for 2025.
3. Add 31 days for January 2026 and 27 for February. Your total should be `180 + 365 + 58 = 603`. The starting date contributes zero days to the interval.

## 2. Save the program and the input

[Prepare the calendar folder](../start/computer-to-c/photo-dates/00-files.md). Save the following files together. Open `calendar-checks.txt` in a plain text editor. Each line contains a date, a comma and its day number in that year. The first and third rows contain the two dates you need.

Main program · [calendar-report.c](../labs/native/score-series/calendar-report.c)

Save these supporting files in the same folder. [civil-day.h](../labs/native/score-series/civil-day.h) and [civil-day.c](../labs/native/score-series/civil-day.c) · [parse-day.h](../labs/native/score-series/parse-day.h) and [parse-day.c](../labs/native/score-series/parse-day.c) · [ordinal-row.h](../labs/native/score-series/ordinal-row.h) and [ordinal-row.c](../labs/native/score-series/ordinal-row.c) · [bounded.h](../labs/native/score-series/bounded.h) and [bounded.c](../labs/native/score-series/bounded.c) · [day-file.h](../labs/native/score-series/day-file.h) and [day-file.c](../labs/native/score-series/day-file.c) · [ordinal-day.h](../labs/native/score-series/ordinal-day.h) and [ordinal-day.c](../labs/native/score-series/ordinal-day.c)

Input for this exercise · [calendar-checks.txt](../labs/native/score-series/calendar-checks.txt) · [calendar-wrong.txt](../labs/native/score-series/calendar-wrong.txt)

## 3. Run the report

Open your terminal in that folder. Run the first command and wait for GCC to finish. If there is a diagnostic, check the [compiler reference](../wiki/photo-dates.md). Run the second command as one line. The three arguments are the filename, start date and end date.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra calendar-report.c civil-day.c parse-day.c ordinal-row.c bounded.c day-file.c ordinal-day.c -o calendar-report.exe
.\calendar-report.exe calendar-checks.txt 2024-07-04 2026-02-27
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra calendar-report.c civil-day.c parse-day.c ordinal-row.c bounded.c day-file.c ordinal-day.c -o calendar-report
./calendar-report calendar-checks.txt 2024-07-04 2026-02-27
```

![Read the completed report](../assets/illustrations/c-workshop/score-series/calendar-32-result.svg)

The program prints the two records and `End minus start: 603 days`. Reverse the dates in the command. The first record now belongs to 2026 and the result is −603.

## 4. Check a file with an error

Restore the original command and change only the filename to `calendar-wrong.txt`. Look for `Check day number on row 2`. That row contains 29 February 2024. January has 31 days, so the correct day number is `31 + 29 = 60`. The file says 59. Even though you asked for rows 1 and 3, the program checks every row before it prints a report.

Use `calendar-checks.txt` again. If you see `File error`, check the terminal folder and the filename. If you see `Date missing from file`, compare both dates with the four entries in the file. A date can be valid and still be absent.

[Worked lesson](../start/computer-to-c/photo-dates/32-entrance-proof.md) · [Episode 432](../videos/scripts/meet-umicom/432-entrance-proof.md) · [Chapter contents](../start/computer-to-c/photo-dates/index.md)

<!-- The original description is retained with the earlier lesson below.

Find a day in the printed guide and compare the two pictures of the entrance.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Prepare a print request

You have an envelope marked **3 April 2024**. Find the guide pages for that visit. Then prepare a comparison with the earlier view of the entrance.

## Find the pages

1. Put `print-dates.txt` and `revised.csv` beside [the date viewer](../start/computer-to-c/photo-dates/24-visit-viewer.md). Follow its compile and run instructions.
2. Type `2024-04-03` and press Enter. Copy down both page numbers. You should have 1 for the entrance and 5 for the lobby.
3. Enter `2024-03-04`. This time the entrance is on page 7. Check the number at the right. It should be 55.
4. Enter `2024-04-04`. The program should tell you that there are no notes for this day. Press Enter on an empty line to finish.

![Page 1 and page 5 are both on the April 3 visit](../assets/illustrations/office-video/date-visit-viewer-desk.png)

## Prepare two views of the entrance

1. Add `lift-visits.txt` to the same folder. Leave the other files in place.
2. Build [the comparison program](../start/computer-to-c/photo-dates/32-entrance-proof.md). Check that its first line asks for a caption.
3. Type `East entry`. Put page 7 on the left and page 1 on the right. The dates should be 30 days apart.
4. Try `Lift`. Three pictures share the name when you ignore capital letters. Two have dates. Ask which pictures the photographer wants before choosing a pair.
5. Press Enter on a blank line. Neither exercise writes to the guide or sends anything to a printer.

## If your answers differ

If the first program asks for a caption, check the program name. `visit-viewer` reads dates. `entrance-proof` reads captions. If the date program complains about a line, count from 1 in the insert and compare that line with [the original notes](../start/computer-to-c/photo-dates/00-files.md#print-datestxt).

[Viewer reference](../wiki/photo-dates.md) · [Return to the lessons](../start/computer-to-c/photo-dates/index.md)

[Compare the camera times](../start/computer-to-c/camera-clock/index.md) when two photographs share a date.

-->
