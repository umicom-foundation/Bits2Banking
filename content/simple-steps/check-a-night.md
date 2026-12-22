<!--
Umicom Bits2Banking
File: content/simple-steps/check-a-night.md

PURPOSE:
Check a list of six camera labels and find the first unreadable line.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
