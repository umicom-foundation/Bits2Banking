<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/688-quantity-note.md

PURPOSE:
Demonstrate score_range.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 688 · Who supplies the first score?

[Step 4 · Set the limits of a GTK control](../../../start/visitor-review-c/04-quantity-note.md) · [Program and commands](../../../start/visitor-review-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/score_range/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, who supplies the first score?”

**Sammy** “Setting 72 changes the initial value of zero. The callback is already connected when that happens.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/score_range/step-4.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    g_signal_connect(spin, "value-changed", G_CALLBACK(display), label);
    gtk_spin_button_set_value(GTK_SPIN_BUTTON(spin), 72);
    gtk_window_present(GTK_WINDOW(win));
~~~

**Islam** “Why would the number be visible but the label underneath be empty?”

**Sammy** “The label starts empty. If you connect after setting the initial value, the earlier change has already happened. The next change gives the callback its first chance to fill the label.”

## 1:00–1:40 · Work through the example

**Sammy** “Move the initial value assignment just before the connection. Inspect the window before touching the control.”

*On @image1, keep the number control and the result label visible together. Point to the signal connection before changing the control.*

## 1:40–2:10 · Check the answer

**Islam** “The button shows 72 but the initially empty label has missed the change. Restore the original order.”

*Next question on @image1 · Why read from the control again?*

*Leave the [written exercise](../../../start/visitor-review-c/04-quantity-note.md) on screen.*

[Work through the example](../../../start/visitor-review-c/04-quantity-note.md) · [Previous episode](687-limit-buttons.md) · [Next episode](689-group-total.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Who tells the window that the number changed?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Who tells the window that the number changed?

**Episode 688** · Target 2:06 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use a callback to explain whether a proposed quantity differs from the original.

## 0:00–0:36 · A request for a message

*Islam (@image3) brings a sticky note to Sammy (@image2) at the office desk.*

**Islam.** Sammy, can you put a little message under the number? I’d like to know when I’m looking at the original quantity and when I’m trying a change.

**Sammy.** Of course. Suppose I’m responsible for the buttons and you’re responsible for the message. What would you like me to tell you?

**Islam.** The new number. I can work out the words myself.

## 0:36–1:11 · Pass on the answer

*Zoom to @image1. Islam traces the path from the buttons to the message.*

![An accepted value updates the label and then calls the function that explains the choice.](../../../assets/illustrations/visitor-review/quantity-note-start.png)

**Sammy.** That’s exactly what we do here. You give me a function called describe. When the number changes, I call your function and pass it the number. We call that a callback.

**Islam.** So I can change the wording in my function without touching either button.

**Sammy.** That’s right. There’s one more time I’ll need to call you.

## 1:11–1:42 · Read the message

*Switch @image1 to the proposal. Sammy points under the quantity.*

![Two copies are selected and the message says Proposed change.](../../../assets/illustrations/visitor-review/quantity-note-result.png)

**Islam.** At two I can see Proposed change. When I go back to one, I’d like it to say Original quantity.

**Sammy.** And what would you like it to say the very first time the window opens?

**Islam.** Original quantity. Ah, you’ve got to give me that first number as well.

## 1:42–2:06 · Get the label ready

*Islam places the sticky note below the monitor.*

**Sammy.** Exactly. Make sure the label is there before I send you that first value. Otherwise you’ve worked out the perfect message and you’ve got nowhere to put it.

[Work through the example](../../../start/visitor-review-c/04-quantity-note.md) · [Previous episode](687-limit-buttons.md) · [Next episode](689-group-total.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Open the window with the value at 72. Click the plus control once, then the minus control once. Look below the control after each click.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-review-c/04-quantity-note.md) on screen.*

**Sammy** “Here’s a question for the next step. Why read from the control again?”
-->
