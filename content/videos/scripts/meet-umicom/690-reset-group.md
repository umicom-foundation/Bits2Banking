<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/690-reset-group.md

PURPOSE:
Demonstrate score_range.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 690 · Where is the word Score added?

[Step 6 · Set the limits of a GTK control](../../../start/visitor-review-c/06-reset-group.md) · [Program and commands](../../../start/visitor-review-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/score_range/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, where is the word Score added?”

**Sammy** “The formatter writes text into a local array. The size argument limits how much it writes, including the terminating byte.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/score_range/step-6.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    char text[32];
    g_snprintf(text, sizeof text, "Score: %d", score);
    gtk_label_set_text(GTK_LABEL(data), text);
~~~

**Sara** “Can I change the wording without altering the number?”

**Sammy** “Look inside the format string. Its fixed characters appear exactly as written. The integer conversion brings in the current value. Edit just the fixed text to separate those two jobs.”

## 1:00–1:40 · Work through the example

**Sammy** “Change the label format from Score: %d to %d. Leave the score itself unchanged.”

*On @image1, keep the number control and the result label visible together. Point to the signal connection before changing the control.*

## 1:40–2:10 · Check the answer

**Sara** “The label now displays just 72 at startup. The spin button still behaves the same way.”

*Next question on @image1 · Is the text still available after the function returns?*

*Leave the [written exercise](../../../start/visitor-review-c/06-reset-group.md) on screen.*

[Work through the example](../../../start/visitor-review-c/06-reset-group.md) · [Previous episode](689-group-total.md) · [Next episode](691-save-group.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I undo all those clicks at once?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I undo all those clicks at once?

**Episode 690** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Reset the value, labels and button availability through the same update function.

## 0:00–0:34 · A change of plan

*Sara (@image5) waves Sammy (@image2) over to the computer in the office.*

**Sara.** Sammy, I’m up to four and Alison’s decided she’d like her original order after all. I didn’t write down what it was.

**Sammy.** That’s all right. You’ve still got the list you opened. Shall we ask the program to look it up for you?

**Sara.** Yes, please. I’d like one button to put everything back.

## 0:34–1:10 · Look beyond the first label

*Zoom to @image1. Sammy points to the two numbers in turn.*

![Four badges for Alison make nineteen for the group. Reset is available.](../../../assets/illustrations/visitor-review/reset-group-start.png)

**Sammy.** Four for Alison. Nineteen for the group. If I go into the program and just change the word four on the screen to one, are we finished?

**Sara.** No. You’d still be telling the printer nineteen.

**Sammy.** Right. And the buttons might carry on counting from four. So let’s go through the same function we use when you click them.

## 1:10–1:39 · Choose Reset

*Switch @image1 to the original quantity. Sara waits before touching the keyboard again.*

![One copy and sixteen badges are restored. Reset and One fewer are unavailable.](../../../assets/illustrations/visitor-review/reset-group-result.png)

**Sara.** One badge. Sixteen for the group. And I can’t press Reset again.

**Sammy.** There’s nothing left to put back. Look at One fewer as well. That should be unavailable at one.

**Sara.** It is. How do I check that the program actually remembers one now?

## 1:39–2:08 · A useful extra click

*Sammy points at One more.*

**Sammy.** Take one step forward. If you get five we’ve only changed the label. What would you like to see?

**Sara.** Two for Alison and seventeen altogether.

**Sammy.** Exactly. That extra click tells you something the first screen couldn’t.

[Work through the example](../../../start/visitor-review-c/06-reset-group.md) · [Previous episode](689-group-total.md) · [Next episode](691-save-group.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Check that the label is connected before the initial value is set.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-review-c/06-reset-group.md) on screen.*

**Sammy** “Here’s a question for the next step. Is the text still available after the function returns?”
-->
