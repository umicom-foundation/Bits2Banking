<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/456-read-the-slip.md

PURPOSE:
Demonstrate the lesson with one-utc-check.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why read a second time when the report has one line?

**Episode 456** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Decide what a complete match means

*Sara and Sammy look at `one-utc-check.c` on the office monitor.*

**Sara** “The first line matches exactly. We've compared the spaces and the sign. Why does the program try to read another line?”

**Sammy** “Open utc-single.txt and find +0 22:50 UTC. Imagine adding a second copy of that line underneath. Would comparing only the first line tell you that the file had changed?”

## 0:25–1:15 · Check two conditions

*Show [Check two conditions](../../../assets/illustrations/c-workshop/score-series/time-file-04-trace.svg) on @image1. Point at the line ending after UTC.*

**Sara** “No. I'd see the same first line even if there were another hundred underneath. The second check tells me whether that was all the data.”

**Sammy** “The first read must produce the expected text. Once it matches, a second read must report the end of the stream. An empty line is still a line. A read error means we could not finish checking the file.”

**Sara** “The first time I pressed Enter at the end of the text I thought I'd added a blank row. Have I?”

## 1:15–2:20 · Read both answers

*Show [Read both answers](../../../assets/illustrations/c-workshop/score-series/time-file-04-result.svg) on @image1. Keep the two results visible when discussing the extra line.*

**Sammy** “Look at the first Enter as the end of the line you just typed. To give the reader a second empty line, what would you do next?”

**Sara** “Press Enter once more. That gives the next line an ending of its own, so the reader has another row to check.”

**Sammy** “Save a separate copy with a second line. Run the program with that filename. The first result should stay one and the second should become zero. Compare that with a single line ending after the original text.”

[Follow the written steps](../../../start/computer-to-c/print-report/04-read-the-slip.md) · [Previous episode](455-single-proof.md) · [Next episode](457-hold-the-tray.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How do I know there isn’t a second line?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do I know there isn’t a second line?

**Episode 456** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Require exactly one matching line and a normal end of input.

## 0:00–0:32 · The bottom of the page

*Adam (@image4) shows Sammy (@image2) the top of the text file. Islam (@image3) moves the mouse towards the scroll bar.*

**Adam.** There you are. Ten o’clock, B, nine fifty seven, three. Exactly what you asked for.

**Islam.** Could you scroll down a little bit for me?

**Adam.** There’s only supposed to be one line.

**Islam.** I know. That’s why I’m asking.

**Sammy.** Hold on to that thought, Adam. How much of the file has your program actually looked at so far?

## 0:32–1:06 · A second question

**Screen shot · Office display**

Load [report-read-the-slip-desk.png](../../../assets/illustrations/office-video/report-read-the-slip-desk.png) as @image1.

![The files have the same first line. Only one has another record.](../../../assets/illustrations/office-video/report-read-the-slip-desk.png)

*Show @image1 on the office monitor. Keep the second lines covered at first.*

*Sammy (@image2) lays a second strip under the first. Adam (@image4) covers the lower strip with a book.*

**Adam.** Only the first line. I’ve checked all the characters on that line.

**Sammy.** Could I put another copy underneath without changing a single character in the one you’ve just checked?

**Adam.** Yes. My program would still tell you everything was fine.

**Islam.** I did that yesterday. I pasted the same line twice and only noticed when I printed it.

## 1:06–1:39 · Read once more

**Screen shot · Full-screen insert**

Load [report-read-the-slip-result.png](../../../assets/illustrations/office-video/report-read-the-slip-result.png) as @image1.

![A normal end is different from reading another line or encountering an error.](../../../assets/illustrations/office-video/report-read-the-slip-result.png)

*Cut to @image1 full screen. Read the last case separately.*

*Sammy (@image2) points to the next read. Adam (@image4) lifts the book away.*

**Sammy.** So what reply are we hoping for this time?

**Adam.** End of file. If I get another line I know there’s more than I asked for.

**Islam.** What if the computer has trouble reading it?

**Adam.** That’s a different reply. I can’t say I’ve checked the whole thing if it stopped because of a problem.

## 1:39–2:10 · Look for a blank

*Islam (@image3) presses Enter on a spare copy in the editor. Sammy (@image2) points at the start of the next line.*

**Islam.** What about an empty line?

**Sammy.** One line ending finishes the line you typed. Put in another one and now you’ve got an empty line as well.

**Adam.** I’ll check both copies. They look almost identical at the top.

**Islam.** Good. I’d rather spend a few seconds checking the file than print the whole thing twice again.

[Work through the example](../../../start/computer-to-c/print-report/04-read-the-slip.md) · [Previous episode](455-single-proof.md) · [Next episode](457-hold-the-tray.md) · [Opening series](index.md)

-->
