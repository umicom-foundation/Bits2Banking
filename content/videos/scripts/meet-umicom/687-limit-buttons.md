<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/687-limit-buttons.md

PURPOSE:
Demonstrate score_range.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 687 · How does the label know I clicked?

[Step 3 · Set the limits of a GTK control](../../../start/visitor-review-c/03-limit-buttons.md) · [Program and commands](../../../start/visitor-review-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/score_range/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, how does the label know I clicked?”

**Sammy** “GTK emits a signal when the value changes. The connection supplies both the function to call and the label to update.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/score_range/step-3.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    gtk_window_set_child(GTK_WINDOW(win), box);
    g_signal_connect(spin, "value-changed", G_CALLBACK(display), label);
    gtk_spin_button_set_value(GTK_SPIN_BUTTON(spin), 72);
~~~

**Sara** “What happens if I change the number from the keyboard?”

**Sammy** “The signal is about the value. Confirm the new value with Enter. When the control’s value changes, the same display function can run without a click on either arrow.”

## 1:00–1:40 · Work through the example

**Sammy** “Click the increase control and watch the two displayed numbers together.”

*On @image1, keep the number control and the result label visible together. Point to the signal connection before changing the control.*

## 1:40–2:10 · Check the answer

**Sara** “The number in the spin button and the number in the label advance together.”

*Next question on @image1 · Who supplies the first score?*

*Leave the [written exercise](../../../start/visitor-review-c/03-limit-buttons.md) on screen.*

[Work through the example](../../../start/visitor-review-c/03-limit-buttons.md) · [Previous episode](686-copy-delta.md) · [Next episode](688-quantity-note.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How can I see which way I can go?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How can I see which way I can go?

**Episode 687** · Target 2:06 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Set each button’s sensitivity whenever the displayed number changes.

## 0:00–0:32 · A button that looks broken

*Sara (@image5) brings Sammy (@image2) to the office computer.*

**Sara.** I keep pressing One fewer. Nothing happens. Is the button broken?

**Sammy.** What’s the number underneath?

**Sara.** One. Oh, I can’t go below one. It would have been nice to know that before I clicked.

**Sammy.** Fair point. I’ve got another version here. Tell me what you notice when it opens.

## 0:32–1:09 · Start at the lower end

*Zoom to @image1. Point to One fewer and then One more.*

![One fewer is unavailable at one. One more is available.](../../../assets/illustrations/visitor-review/limit-buttons-start.png)

**Sara.** The button on the left looks faded. I can use the one on the right.

**Sammy.** GTK has a word for that. It calls a control sensitive when it can respond to you. So every time we display the number, we ask whether we can go down and whether we can go up.

**Sara.** At two I should be able to do both.

## 1:09–1:37 · Try the other end

*Switch @image1 to the upper limit. Allow a pause while Sara checks both controls.*

![One fewer is available and One more is unavailable at five.](../../../assets/illustrations/visitor-review/limit-buttons-result.png)

**Sara.** Now I’ve got five. It’s the other button that’s gone grey.

**Sammy.** Exactly. Different computers might show that a little differently. Try using it. Now take one off. Can you go back up again?

**Sara.** Yes. So the program checks both buttons every time.

## 1:37–2:06 · The first impression

*Sammy points at the initial number in the editor.*

**Sammy.** Try opening the window at five instead of one. Before you’ve clicked anything, which button should work?

**Sara.** One fewer.

**Sammy.** Good. Check that as well. People ought to see what’s possible the moment the window opens.

[Work through the example](../../../start/visitor-review-c/03-limit-buttons.md) · [Previous episode](686-copy-delta.md) · [Next episode](688-quantity-note.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Check that the label is connected before the initial value is set.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-review-c/03-limit-buttons.md) on screen.*

**Sammy** “Here’s a question for the next step. Who supplies the first score?”
-->
