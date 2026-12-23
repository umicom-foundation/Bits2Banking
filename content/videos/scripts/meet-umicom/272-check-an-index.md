<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/272-check-an-index.md

PURPOSE:
Show how to compare the saved index with the expected lines with verify-lines.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can both files have five lines and still disagree?

**Episode 272** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Check the line status before the text

*Adam and Sammy look at `verify-lines.c` on the office monitor.*

**Adam** “Sammy, I've got five rows in both files. I've read the words down the left and they all agree. Why is your program telling me there's a difference?”

**Sammy** “Let's put the fourth row of each file on the screen together. Read the numbers beside return slowly, starting with the first file.”

## 0:25–1:15 · Compare row four

*Show [Compare row four](../../../assets/illustrations/c-workshop/score-series/lookup-33-trace.svg) on @image1. Trace the last number on each row to the numbered source.*

**Adam** “Eight and twelve in the first one. Eight and eleven in the other one. I missed that. Which number am I supposed to change?”

**Sammy** “Before we change anything, open the average program. Have a look at lines eleven and twelve. What do those two lines do?”

**Adam** “Eleven prints the answer and twelve returns from main. So the file that says twelve is right. But the message from the comparison says line four.”

## 1:15–2:20 · Read the first disagreement

*Show [Read the first disagreement](../../../assets/illustrations/c-workshop/score-series/lookup-33-result.svg) on @image1. Distinguish line 4 of the index from line 12 of the program.*

**Sammy** “That's the line in the index file where the text first differs. The number inside that line points to a different file, the C program.”

**Adam** “Right, I'm looking in two different places. What would happen if I left the last line off one of the files but all the earlier ones agreed?”

**Sammy** “One reader would reach the end while the other still had a line. Try that on a copy. Then compare the complete reference with the file you saved in the last exercise. This time both readers should finish together.”

[Follow the written steps](../../../start/computer-to-c/lookup/33-check-an-index.md) · [Previous episode](271-save-an-index.md) · [Next episode](273-wrong-bookmark.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can two indexes have six lines and still disagree?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can two indexes have six lines and still disagree?

**Episode 272** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare the saved file with an independently written reference and locate the first difference.

## 0:00–0:36 · Six lines

*Islam (@image3) has two copies of the index on the desk. Sammy (@image2) is reading out the captions.*

**Islam.** Bay lift, East entry, Lift, Lift lobby, Side ramp and West door. Six on yours and six on mine. Can I send it?

**Sammy.** Before you do, read me the last number beside Lift.

**Islam.** Six.

**Sammy.** Mine says five. What’s actually on page six?

**Islam.** Side ramp. Oh, I’ve copied that number from the line below. We could have read those headings all afternoon and missed it.

## 0:36–1:09 · Count the spaces

**Screen shot · Office display**

Load [print-check-an-index-desk.png](../../../assets/illustrations/office-video/print-check-an-index-desk.png) as @image1.

![Only the last digit of the range differs between the two lines.](../../../assets/illustrations/office-video/print-check-an-index-desk.png)

*Show @image1 on the office monitor. Pause at each of the two spaces after Lift.*

*Sammy (@image2) puts the two lines on the monitor. Islam (@image3) moves the cursor along the first one.*

**Sammy.** The computer’s asking us to check column twelve. Shall we count it together? Start with the L.

**Islam.** Four letters. Then two spaces. That puts me on seven for the number two.

**Sammy.** Carry on.

**Islam.** Comma, space, four, the little line in the middle, and there’s my six. Twelve. I’d forgotten to count the spaces.

## 1:09–1:41 · Which one is right?

**Screen shot · Full-screen insert**

Load [print-check-an-index-result.png](../../../assets/illustrations/office-video/print-check-an-index-result.png) as @image1.

![Page 6 is Side ramp and should be outside the Lift range.](../../../assets/illustrations/office-video/print-check-an-index-result.png)

*Cut to @image1 full screen. Use the original pages to decide which number belongs in the proof.*

*Islam (@image3) reaches for the original booklet. Sammy (@image2) holds both copies still.*

**Sammy.** Does the program tell you which one of us got it wrong?

**Islam.** No. It’s only telling me where the two copies disagree. I’ve got to look at the photographs to decide that.

**Sammy.** Good. I’d rather you checked the book than changed a number just to make the message go away.

## 1:41–2:08 · The last line

*Islam (@image3) checks the final entry and hands Sammy (@image2) the guide.*

**Islam.** What happens if somebody adds a line at the bottom after West door?

**Sammy.** That’s why we read once more. We need to know we’ve both finished at the same place.

**Islam.** Right, I’ll check that last line as well. Then you can take it to the printer.

[Work through the example](../../../start/computer-to-c/lookup/33-check-an-index.md) · [Previous episode](271-save-an-index.md) · [Opening series](index.md)

[Next episode · How did I bookmark the wrong lift?](273-wrong-bookmark.md)

-->
