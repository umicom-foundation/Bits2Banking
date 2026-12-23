<!--
Umicom Bits2Banking
File: content/simple-steps/check-a-night.md

PURPOSE:
Practise the checks taught in interval-file.c with the same input and terminal commands.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check intervals that cross midnight

Use one line for each pair of times. The end may be on the next day. Each interval must be shorter than 24 hours and the clock must run at a constant rate.

## 1. Check the three rows by hand

[Set up the practice folder](../start/computer-to-c/camera-clock/00-files.md). Open `minute-pairs.txt` in the editor.

1. From 09:30 to 10:00 is half an hour. Add another 15 minutes to reach 10:15. Write 45 beside row 1 on paper.
2. Count from 23:30 to midnight and from midnight to 00:30. Add the two halves. Write 60 beside row 2.
3. Both times on row 3 are 09:30. We have ruled out a whole day, so the interval is zero.

## 2. Compare your answers with the program

Main program · [interval-file.c](../labs/native/score-series/interval-file.c)

Save these supporting files in the same folder. [bounded.h](../labs/native/score-series/bounded.h) and [bounded.c](../labs/native/score-series/bounded.c) · [minute-dial.h](../labs/native/score-series/minute-dial.h) and [minute-dial.c](../labs/native/score-series/minute-dial.c) · [minute-span.h](../labs/native/score-series/minute-span.h) and [minute-span.c](../labs/native/score-series/minute-span.c)

Input for this exercise · [minute-pairs.txt](../labs/native/score-series/minute-pairs.txt) · [minute-error.txt](../labs/native/score-series/minute-error.txt)

Save the files in the practice folder. Run the compiler command there. If GCC reports an error, check the [file and compiler reference](../wiki/camera-clock.md). When the compiler finishes successfully, enter the second command followed by the status command.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra interval-file.c bounded.c minute-dial.c minute-span.c -o interval-file.exe
.\interval-file.exe minute-pairs.txt
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra interval-file.c bounded.c minute-dial.c minute-span.c -o interval-file
./interval-file minute-pairs.txt
echo $?
```

![Read the interval report](../assets/illustrations/c-workshop/score-series/minute-dial-12-result.svg)

The number on the left identifies the line in your editor. The number beside `min` gives the elapsed minutes. Check all three against your notes.

## 3. Find the incorrect time

1. Repeat the run command with `minute-error.txt` in place of `minute-pairs.txt`. Check the status again. Expect the first result, then `Check row 2` and a status of 1.
2. Open the second file and look at the minutes in `00:60`. The highest permitted minute is 59. Save a separate copy as `corrected.txt` and change that field to `00:30`.
3. Repeat the run command with `corrected.txt`. The report should now include the third row. A status of 2 indicates a file or input error. Check that the file is in your terminal folder.

A time alone cannot tell you whether several days have passed. For a longer interval, [work out the difference between the dates](../start/computer-to-c/photo-dates/index.md) as well.

[Worked lesson](../start/computer-to-c/camera-clock/12-night-shift.md) · [Episode 444](../videos/scripts/meet-umicom/444-night-shift.md) · [Chapter contents](../start/computer-to-c/camera-clock/index.md)

<!-- The original description is retained with the earlier lesson below.

Check a list of six camera labels and find the first unreadable line.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check the night shift before printing

Islam has put six prints in an envelope. She wants to know whether they’re in time order. Leave the original prints where they are and work on a copy of the list.

## Read two lines at a time

1. Open [the six practice readings](../start/computer-to-c/camera-clock/00-files.md#night-shifttxt). Save them as `night-shift.txt` beside the [night shift program](../start/computer-to-c/camera-clock/12-night-shift.md).
2. Place a ruler under line two. Read the date as well as the time. There are two minutes to midnight on the first date and three more on the next. Write **5** beside line two.
3. Move the ruler down one line. Start again from 00:03. The next reading is 00:09, six minutes later. Now continue to the bottom.
4. Use the compile and run commands in the program lesson. Compare your notes with the six replies.

![Line five repeats a minute. Line six is earlier than line five.](../assets/illustrations/office-video/clock-night-shift-result.png)

## Investigate the two notes

The clock gives no seconds. Put a question mark next to the two photographs with the same minute. On the last line the reading drops from 00:10 to 00:08. Check where the last three prints belong before moving anything.

1. Open the working text file. In line three only, change `00:09` to `00:69`. Save.
2. Run the same program again from the same folder. The third reply should say **Check minute**. There should be no fourth reply. Without the third reading you cannot compare the fourth with its neighbour.
3. Restore `00:09` and save. Run again. You should have six replies. The program reads the file each time it starts. You can change the data without recompiling.

If the first reply says **Check line**, look for an extra space, invisible characters or a heading. If it says **Check night-shift.txt**, compare the folder shown by `Get-Location` or `pwd` with the place where you saved the file.

[Camera label reference](../wiki/camera-clock.md) · [Return to the lessons](../start/computer-to-c/camera-clock/index.md)

[Compare the two cameras](../start/computer-to-c/two-cameras/index.md) when a second photographer joins the shoot.

-->
