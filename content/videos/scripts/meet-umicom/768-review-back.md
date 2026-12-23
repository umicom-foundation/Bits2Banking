<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/768-review-back.md

PURPOSE:
Demonstrate toggle_mean.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 768 · How does the function find the right label?

[Step 4 · Display a mean on request](../../../start/visitor-approval-c/04-review-back.md) · [Program and commands](../../../start/visitor-approval-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/toggle_mean/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, how does the function find the right label?”

**Sammy** “The connection passes the label as extra data. The callback uses it to update an existing widget.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/toggle_mean/step-4.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
{
    GtkLabel *label = GTK_LABEL(data);
    if (!gtk_check_button_get_active(button)) {
~~~

**Islam** “Why does the function need data as well as the button?”

**Sammy** “It reads the selection from the button and writes the answer to a different widget. The last argument of the connection gives the callback a way to reach that label.”

## 1:00–1:40 · Work through the example

**Sammy** “Trace the last argument of g\_signal\_connect to the first line of update.”

*On @image1, hold the unchecked and checked views in sequence. Trace the return on the unchecked path separately from the division on the checked path.*

## 1:40–2:10 · Check the answer

**Islam** “The same label receives the hidden message and the number.”

*Next question on @image1 · Why return so early?*

*Leave the [written exercise](../../../start/visitor-approval-c/04-review-back.md) on screen.*

[Work through the example](../../../start/visitor-approval-c/04-review-back.md) · [Previous episode](767-review-counts.md) · [Next episode](769-review-open.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I go back without closing the window?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I go back without closing the window?

**Episode 768** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Switch the available buttons when review begins and return to the original choices on cancellation.

## 0:00–0:29 · The wrong slip

*Islam (@image3) points to the reference on the Umicom office monitor. Sammy (@image2) is beside her.*

**Islam.** I've just noticed something. I'm looking at the wrong Sam Lee. How do I get out of this without closing everything?

**Sammy.** Have you pressed Review?

**Islam.** Yes. And now I can't press it again.

**Sammy.** Good. Have a look at the button next to it.

## 0:29–1:07 · Find the available action

*Zoom to @image1. Leave the viewer a moment to find Cancel.*

![Cancel is available while Review and Save copy are unavailable.](../../../assets/illustrations/visitor-approval/review-back-start.png)

**Islam.** Cancel. If I press that, am I cancelling the order?

**Sammy.** I'm glad you asked. No. You're cancelling this review. The visitor still has an order for four badges.

**Islam.** Let's see what happens.

**Sammy.** Before you do, tell me which button you expect to be available afterwards.

**Islam.** Review. And I wouldn't expect to save anything.

## 1:07–1:41 · Read the reply

*Switch @image1 to the window after Cancel.*

![Review becomes available again. The reply says No change made.](../../../assets/illustrations/visitor-approval/review-back-result.png)

**Islam.** No change made. Four is still there. And I can press Review again.

**Sammy.** Have a look at the three numbers we pass to the little function that controls those buttons. One means you can use it. Zero means you can't.

**Islam.** So after I cancel, that's one, zero, zero.

## 1:41–2:11 · A second try

*Islam switches to the keyboard.*

**Sammy.** Exactly. Would you try the whole thing again using the keyboard?

**Islam.** Review, then Cancel. And I didn't have to close the window.

**Sammy.** Good. Next we'll see what happens when the number in the file changes while you're looking at it.

[Work through the example](../../../start/visitor-approval-c/04-review-back.md) · [Previous episode](767-review-counts.md) · [Next episode](769-review-open.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Look at the unchecked option. Select it once. Divide the total of the three scores by three and compare your answer with the new label.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-approval-c/04-review-back.md) on screen.*

**Sammy** “Here’s a question for the next step. Why return so early?”
-->
