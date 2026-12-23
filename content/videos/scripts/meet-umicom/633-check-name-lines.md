<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/633-check-name-lines.md

PURPOSE:
Demonstrate refresh_score.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 633 · Why does the callback receive a button?

[Step 5 · Update a label in a GTK callback](../../../start/visitor-refresh-c/05-check-name-lines.md) · [Program and commands](../../../start/visitor-refresh-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/refresh_score/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, why does the callback receive a button?”

**Sammy** “The signal supplies the widget that emitted it.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/refresh_score/step-5.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c

static void show(GtkButton *button, gpointer data)
{
~~~

**Adam** “Why accept a parameter and then ignore it?”

**Sammy** “GTK supplies the button that emitted the signal. Our function needs only the label. The cast to void documents the unused parameter while keeping the expected function signature.”

## 1:00–1:40 · Work through the example

**Sammy** “Locate the first parameter and the cast to void.”

*On @image1, show the initial label before touching the button. Follow the connection into the callback and return to the same window for the result.*

## 1:40–2:10 · Check the answer

**Adam** “The callback accepts the button but does not read it.”

*Next question on @image1 · How does the function reach the result?*

*Leave the [written exercise](../../../start/visitor-refresh-c/05-check-name-lines.md) on screen.*

[Work through the example](../../../start/visitor-refresh-c/05-check-name-lines.md) · [Previous episode](632-try-refresh.md) · [Next episode](634-count-again.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How did the third name end up on line five?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How did the third name end up on line five?

**Episode 633** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check the mapping between positions in a C array and name lines in a file using known byte sequences.

## 0:00–0:36 · Two numbers on the whiteboard

*Sara (@image5) writes 3 and 5 on the whiteboard beside Sammy’s (@image2) desk.*

**Sara.** Sammy, you said you put the problem in the third name. Why are you expecting the computer to tell you there’s a problem on line five?

**Sammy.** I’ll tell you what. Let’s see whether we can work it out without opening the file. What do we keep with each name?

**Sara.** The number of copies. That takes up a line as well.

## 0:36–1:08 · Trace the pairs

*Zoom to @image1. Point to the third entry on the left and trace across to the file.*

![Array positions zero, one and two correspond to name lines one, three and five.](../../../assets/illustrations/visitor-refresh/check-name-lines-start.png)

**Sammy.** First name on line one. Quantity on line two. Second name?

**Sara.** Line three. Its quantity’s on four. So the third name’s on five. Where does that zero on the left come from?

**Sammy.** That’s how we number the positions in the array. Double the position, then add one to find the name line.

## 1:08–1:43 · A problem that comes back

*Switch @image1 to PowerShell. Reveal the four expected answers in order with the pointer.*

![The expected and actual line numbers agree in the example, in the order zero, five, one and five.](../../../assets/illustrations/visitor-refresh/check-name-lines-result.png)

**Sara.** I can follow the zero. Everything was fine. Then five for the incomplete letter. Why do we go to one and back to five?

**Sammy.** I put another incomplete letter in the very first name. The program tells us about the first problem it comes across.

**Sara.** And when you put the first name right, the third one was still wrong.

## 1:43–2:08 · One more prediction

*Sara writes another zero beside the last answer.*

**Sammy.** What would you change to get that answer?

**Sara.** Put Alina’s name back and check again.

**Sammy.** Exactly. And all those changes were in the program’s own copy. We didn’t have to spoil a single name in our file.

[Work through the example](../../../start/visitor-refresh-c/05-check-name-lines.md) · [Previous episode](632-try-refresh.md) · [Next episode](634-count-again.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The message changes from Ready to Score followed by 72.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-refresh-c/05-check-name-lines.md) on screen.*

**Sammy** “Here’s a question for the next step. How does the function reach the result?”
-->
