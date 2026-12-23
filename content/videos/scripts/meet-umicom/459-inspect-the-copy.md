<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/459-inspect-the-copy.md

PURPOSE:
Demonstrate the lesson with verify-times.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Could the row count be right and the report still be wrong?

**Episode 459** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Work out the expected row

*Sara and Sammy look at `verify-times.c` on the office monitor.*

**Sara** “My report has three rows and they're all the right length. If I accidentally change one digit, neither of those checks will catch it.”

**Sammy** “Look at the next-day entry in utc-expected.txt. Its minute field should be 39. Save a separate copy with that field changed to 38. Leave the input file alone. Which of the two files should determine the expected answer?”

## 0:25–1:15 · Inspect the changed minute

*Show [Inspect the changed minute](../../../assets/illustrations/c-workshop/score-series/time-file-07-trace.svg) on @image1. Point at the one differing digit.*

**Sara** “The input. I need an answer that doesn't come from the file I'm checking. Otherwise I'd be comparing the mistake with itself.”

**Sammy** “The checker converts the input again and formats each expected line. It reads a line from the report and compares the complete strings. After the last match it checks for extra rows. A file error has its own status.”

**Sara** “But if we use the same conversion twice, could the calculation be wrong both times?”

## 1:15–2:20 · Check the unchanged reference

*Show [Check the unchanged reference](../../../assets/illustrations/c-workshop/score-series/time-file-07-result.svg) on @image1. Show the reference result before trying the changed copy.*

**Sammy** “Exactly. Reading the file back tells us whether we saved the values we calculated. Remember the published December example. What does checking that example by hand give us?”

**Sara** “A separate answer to compare with the calculation. I need that check as well as a check of the saved text.”

**Sammy** “Run the program with the changed copy as the second filename. Look for Different report and status one. Now use a filename that doesn't exist. The response should be File error and the status should be two.”

[Follow the written steps](../../../start/computer-to-c/print-report/07-inspect-the-copy.md) · [Previous episode](458-save-the-tray.md) · [Next episode](460-verified-report.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How did you find the mistake so quickly?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How did you find the mistake so quickly?

**Episode 459** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Detect a changed source number even if every time on the page still matches.

## 0:00–0:37 · One small change

*Adam (@image4) slides two sheets across the desk. Sammy (@image2) invites Islam (@image3) to look at them first.*

**Adam.** I’ve changed one thing on one of those sheets. I’ll give you a clue. All the times are right.

**Islam.** Both ten o’clock pictures are there. Two minutes past and seven minutes past. They look the same to me.

**Sammy.** Put your finger on the second line. Start at the left and read right across.

**Islam.** Camera B, nine fifty seven. Oh, you’ve changed the number on the end.

## 0:37–1:07 · Find the original

**Screen shot · Office display**

Load [report-inspect-the-copy-desk.png](../../../assets/illustrations/office-video/report-inspect-the-copy-desk.png) as @image1.

![The source number changed from 3 to 2 while the time stayed at 09:57.](../../../assets/illustrations/office-video/report-inspect-the-copy-desk.png)

*Show @image1 on the office monitor. Cover and reveal the source numbers.*

*Adam (@image4) holds up sleeve two. Islam (@image3) reaches for sleeve three. Sammy (@image2) opens the original file.*

**Adam.** I changed a three to a two. Would it really make much difference?

**Islam.** Give me sleeve two. Look at the time on the back. Nine fifty nine. You’d have sent me to the wrong photograph.

**Sammy.** Now try number three.

**Islam.** Nine fifty seven. That’s the one I was after.

## 1:07–1:48 · Give the program both sheets

**Screen shot · Full-screen insert**

Load [report-inspect-the-copy-result.png](../../../assets/illustrations/office-video/report-inspect-the-copy-result.png) as @image1.

![Line 2 identifies 09:59. Line 3 identifies 09:57.](../../../assets/illustrations/office-video/report-inspect-the-copy-result.png)

*Cut to @image1 full screen. Point to the matching original time.*

*Sammy (@image2) points to the two replies. Adam (@image4) looks back at the original slips.*

**Adam.** How did you know the program would notice the last number?

**Sammy.** I didn’t want to take that for granted. That’s why I asked you to change it. I also wanted one copy we’d put together by hand.

**Adam.** Why? You’ve got a program to write them now.

**Sammy.** Suppose I’d forgotten the last number in the part that writes the line and used that same part to check it afterwards.

## 1:48–2:11 · Keep the example

*Islam (@image3) clips the two sheets together. Sammy (@image2) writes a note on the envelope.*

**Islam.** They’d both agree with each other and I’d still be looking for the right sleeve.

**Adam.** I’ll keep my wrong copy as well then.

**Sammy.** Please do. We’ll want to see both replies again when we make a change.

[Work through the example](../../../start/computer-to-c/print-report/07-inspect-the-copy.md) · [Previous episode](458-save-the-tray.md) · [Next episode](460-verified-report.md) · [Opening series](index.md)

-->
