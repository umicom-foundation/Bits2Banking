<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/458-save-the-tray.md

PURPOSE:
Demonstrate the lesson with write-times.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does the middle row belong to tomorrow?

**Episode 458** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Follow the input order

*Adam and Sammy look at `write-times.c` on the office monitor.*

**Adam** “I opened the new report and I thought we'd sorted the times incorrectly. The row with the next day is between two rows from the starting day.”

**Sammy** “Write the three lines from utc-input.txt down the left side of your page. Convert them to UTC on the right. Draw a line between each original and its result. Has any conversion moved a row?”

## 0:25–1:15 · Trace each row

*Show [Trace each row](../../../assets/illustrations/c-workshop/score-series/time-file-06-trace.svg) on @image1. Trace the second input directly across the page.*

**Adam** “No. It's still the second input. I was expecting the program to put earlier times first, but I can't find a sort anywhere in it.”

**Sammy** “The loader appends each accepted reading in file order. The writer starts at index zero and prints each converted value in turn. Two differently written inputs can give the same UTC result. Keeping both preserves the number of rows.”

**Adam** “Shouldn't we remove one of the identical lines at the top and bottom?”

## 1:15–2:20 · Inspect the new report

*Show [Inspect the new report](../../../assets/illustrations/c-workshop/score-series/time-file-06-result.svg) on @image1. Match the first and last results back to their inputs.*

**Sammy** “Read the original text of those two entries. If we removed the last one and you wanted to check the third conversion, where would you look?”

**Adam** “I couldn't check it by row any more. The report keeps one answer for every reading, even if the answers happen to be equal.”

**Sammy** “Open ordered-times.txt in your editor. Compare it with utc-expected.txt. To try another order, rearrange the input in a copy and give the output a new name. The position of the next-day entry should follow the input.”

[Follow the written steps](../../../start/computer-to-c/print-report/06-save-the-tray.md) · [Previous episode](457-hold-the-tray.md) · [Next episode](459-inspect-the-copy.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I open the list tomorrow?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I open the list tomorrow?

**Episode 458** · Target 2:16 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Save all four confirmed records under a separate filename.

## 0:00–0:37 · Tomorrow’s meeting

*Islam (@image3) is packing her bag. Sammy (@image2) and Adam (@image4) are still looking at the print list.*

**Islam.** I’ve got a meeting first thing tomorrow. Will I have to start that program again to see my list?

**Adam.** I could show you how to run it. It only takes a minute.

**Islam.** I know. But I’d like to take the list with me, and I can’t very well take your computer.

**Sammy.** Tell you what. Open that folder for me and we’ll put a copy there.

## 0:37–1:10 · Two names

**Screen shot · Office display**

Load [report-save-the-tray-desk.png](../../../assets/illustrations/office-video/report-save-the-tray-desk.png) as @image1.

![The input holds envelope order and the separate report holds time order.](../../../assets/illustrations/office-video/report-save-the-tray-desk.png)

*Show @image1 on the office monitor. Move from the original name to the proposed name.*

*Adam (@image4) points to the morning file. Sammy (@image2) writes the proposed report name on a slip.*

**Adam.** There’s the morning list already. Can’t she open that?

**Sammy.** She can. What order will the photographs be in?

**Adam.** The order they came out of the envelope.

**Islam.** And I want them in time order, with both readings.

**Adam.** Right. So we’ll keep that file as it is and write the other one under a new name.

## 1:10–1:51 · Open the result

**Screen shot · Full-screen insert**

Load [report-save-the-tray-result.png](../../../assets/illustrations/office-video/report-save-the-tray-result.png) as @image1.

![The saved report ends its four rows with 1, 3, 2 and 4.](../../../assets/illustrations/office-video/report-save-the-tray-result.png)

*Cut to @image1 full screen. Match the second line to the original list.*

*Islam (@image3) opens the report with a text editor. Sammy (@image2) points to the last column.*

**Islam.** One, three, two and four. I’ve got the source numbers. There’s my picture from camera B.

**Adam.** Shall I run it again so you can see how we did it?

**Islam.** Just a minute. That’s the copy I’m taking to the meeting.

**Sammy.** What should happen if you ask for exactly the same name again?

**Adam.** It ought to refuse. I’d have to choose another name if I wanted a second copy.

## 1:51–2:16 · One last check

*Islam (@image3) closes the editor and opens the report again. Adam (@image4) compares the two middle rows.*

**Islam.** This is the one I want. Is there a way to check the whole thing without me reading it out to you every time?

**Sammy.** Yes. And I know just the person who can give us a wrong copy to practise on.

[Work through the example](../../../start/computer-to-c/print-report/06-save-the-tray.md) · [Previous episode](457-hold-the-tray.md) · [Next episode](459-inspect-the-copy.md) · [Opening series](index.md)

-->
