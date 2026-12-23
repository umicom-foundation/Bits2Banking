<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/769-review-open.md

PURPOSE:
Demonstrate toggle_mean.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 769 · Why return so early?

[Step 5 · Display a mean on request](../../../start/visitor-approval-c/05-review-open.md) · [Program and commands](../../../start/visitor-approval-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/toggle_mean/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, why return so early?”

**Sammy** “The exclamation mark reverses the check. Clearing the option sets the hidden text and exits immediately.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/toggle_mean/step-5.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    GtkLabel *label = GTK_LABEL(data);
    if (!gtk_check_button_get_active(button)) {
        gtk_label_set_text(label, "Mean hidden");
~~~

**Adam** “Would the hidden message stay there if we left out the return?”

**Sammy** “Continue down the function on paper. The calculation would still run and the last call would replace the hidden message with the mean. The return keeps those outcomes separate.”

## 1:00–1:40 · Work through the example

**Sammy** “Find the first line that the unchecked path skips after returning.”

*On @image1, hold the unchecked and checked views in sequence. Trace the return on the unchecked path separately from the division on the checked path.*

## 1:40–2:10 · Check the answer

**Adam** “The score array and the sum are only needed on the checked path.”

*Next question on @image1 · Why use a floating-point sum?*

*Leave the [written exercise](../../../start/visitor-approval-c/05-review-open.md) on screen.*

[Work through the example](../../../start/visitor-approval-c/05-review-open.md) · [Previous episode](768-review-back.md) · [Next episode](770-review-reread.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I change the number without compiling again?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I change the number without compiling again?

**Episode 769** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Open a checked register before displaying a specific visitor and keep the original entry for later comparison.

## 0:00–0:35 · A familiar routine

*Adam (@image4) reaches for the C file at an Umicom office computer. Sammy (@image2) stops beside him.*

**Adam.** Sammy, if we're going to do this for everybody, we're going to spend all morning compiling.

**Sammy.** What were you about to change?

**Adam.** The four. I want to see a two in the window.

**Sammy.** Leave that program alone for a moment. I'll give you a different file to open. It's called later, dot, t x t.

## 0:35–1:15 · Find the right line

*Zoom to @image1. Adam reads the first three lines of the practice file.*

![The reference and name must match the heading. The quantity comes from the checked entry.](../../../assets/illustrations/visitor-approval/review-open-start.png)

**Adam.** Number ending in one three seven, Sam Lee and four.

**Sammy.** That's where today's window gets the quantity. We read the file, check the number on the slip and make sure the name fits our heading.

**Adam.** And if I've got the wrong name in there?

**Sammy.** The program will tell you to check it in the terminal before it opens a window.

## 1:15–1:45 · Look at the starting value

*Switch @image1 to the read-only window.*

![The window shows four from the file and five from the proposal. All actions are unavailable.](../../../assets/illustrations/visitor-approval/review-open-result.png)

**Adam.** Four as expected. So I close this, put two on the third line of the text file and save?

**Sammy.** Exactly. Open the same program again. You haven't changed a single line of C.

**Adam.** I should see two this time.

## 1:45–2:09 · Think about the timing

*Adam rests his hand on the mouse.*

**Adam.** Could I leave the window open while I edit that file?

**Sammy.** You could. But when do you think it would find out you'd changed anything? Let's try that next.

[Work through the example](../../../start/visitor-approval-c/05-review-open.md) · [Previous episode](768-review-back.md) · [Next episode](770-review-reread.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The checkbox reveals the average rounded to two decimal places. Clearing it hides the result.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-approval-c/05-review-open.md) on screen.*

**Sammy** “Here’s a question for the next step. Why use a floating-point sum?”
-->
