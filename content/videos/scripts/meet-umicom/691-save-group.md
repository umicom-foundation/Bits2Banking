<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/691-save-group.md

PURPOSE:
Demonstrate score_range.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 691 · Is the text still available after the function returns?

[Step 7 · Set the limits of a GTK control](../../../start/visitor-review-c/07-save-group.md) · [Program and commands](../../../start/visitor-review-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/score_range/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, is the text still available after the function returns?”

**Sammy** “The label takes a copy of the string. The local array only needs to exist while we format and pass it to the label.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/score_range/step-7.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    g_snprintf(text, sizeof text, "Score: %d", score);
    gtk_label_set_text(GTK_LABEL(data), text);
}
~~~

**Islam** “Does the label keep a pointer into this local array?”

**Sammy** “The label setter copies the text. Once the callback finishes, the local array is no longer available, but the label has its own text to display.”

## 1:00–1:40 · Work through the example

**Sammy** “Select 100. Try to increase it once more. Check the label after the pointer leaves the control.”

*On @image1, keep the number control and the result label visible together. Point to the signal connection before changing the control.*

## 1:40–2:10 · Check the answer

**Islam** “The display stays at 100. The upper limit prevents an additional increment.”

*Next question on @image1 · How can I check both boundaries?*

*Leave the [written exercise](../../../start/visitor-review-c/07-save-group.md) on screen.*

[Work through the example](../../../start/visitor-review-c/07-save-group.md) · [Previous episode](690-reset-group.md) · [Next episode](692-check-group.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “When does the proposal become a saved file?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# When does the proposal become a saved file?

**Episode 691** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Enable a separate save action only after the quantity changes.

## 0:00–0:29 · A colleague wants a copy

*Islam (@image3) has Alison’s order on the office monitor. Sammy (@image2) brings over a second chair.*

**Islam.** I’ve tried a couple of quantities. Have I just changed the order everyone else is looking at?

**Sammy.** What’s the message underneath?

**Islam.** Preview only.

**Sammy.** Good. Let’s check two things before we save. Who are you changing and where are you putting the new list?

## 0:29–1:06 · Read the button aloud

*Zoom to @image1. Islam points at the name, quantity and destination.*

![Alison has two and the group has seventeen. Save review.txt is available. The message says Preview only.](../../../assets/illustrations/visitor-review/save-group-start.png)

**Islam.** Ticket six, Alison. Two badges. Seventeen altogether. The button says Save review dot text.

**Sammy.** And what was the name of the file you opened?

**Islam.** Pages dot text. So I’ll have both files beside each other.

**Sammy.** Exactly. If you’d gone back to one, the save button would have become unavailable again. You’ve still got a change there, so go ahead.

## 1:06–1:36 · Wait for the result

*Switch @image1 to the saved message. Keep the filename visible.*

![The message confirms creation of review.txt. The buttons are unavailable after saving.](../../../assets/illustrations/visitor-review/save-group-result.png)

**Islam.** It says Created. Now all three buttons have gone grey.

**Sammy.** I want you to see the figures that went into that copy while you check it. Open both files and have a look at line twelve.

**Islam.** One in the original, two in the new one.

## 1:36–2:07 · Try the same name again

*Islam closes and reopens the example.*

**Islam.** What if I come back later and try to save another order under that name?

**Sammy.** Try it with our practice files. The program should tell you it can’t create that file. Check the first copy again. You should still see two.

[Work through the example](../../../start/visitor-review-c/07-save-group.md) · [Previous episode](690-reset-group.md) · [Next episode](692-check-group.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Open the window with the value at 72. Click the plus control once, then the minus control once. Look below the control after each click.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-review-c/07-save-group.md) on screen.*

**Sammy** “Here’s a question for the next step. How can I check both boundaries?”
-->
