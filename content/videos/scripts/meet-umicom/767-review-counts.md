<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/767-review-counts.md

PURPOSE:
Demonstrate toggle_mean.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 767 · When is the mean calculated?

[Step 3 · Display a mean on request](../../../start/visitor-approval-c/03-review-counts.md) · [Program and commands](../../../start/visitor-approval-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/toggle_mean/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, when is the mean calculated?”

**Sammy** “Changing the check state emits a signal. GTK calls the function connected to that signal.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/toggle_mean/step-3.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    gtk_window_set_child(GTK_WINDOW(win), box);
    g_signal_connect(button, "toggled", G_CALLBACK(update), label);
    gtk_window_present(GTK_WINDOW(win));
~~~

**Sara** “Does clearing the tick calculate the mean again?”

**Sammy** “Both changes can trigger the callback. Follow the test of the active state. Clearing the tick takes the early return before the addition loop.”

## 1:00–1:40 · Work through the example

**Sammy** “Check the option, clear it and check it again.”

*On @image1, hold the unchecked and checked views in sequence. Trace the return on the unchecked path separately from the division on the checked path.*

## 1:40–2:10 · Check the answer

**Sara** “The result appears, disappears and reappears.”

*Next question on @image1 · How does the function find the right label?*

*Leave the [written exercise](../../../start/visitor-approval-c/03-review-counts.md) on screen.*

[Work through the example](../../../start/visitor-approval-c/03-review-counts.md) · [Previous episode](766-review-click.md) · [Next episode](768-review-back.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Where did that second five come from?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Where did that second five come from?

**Episode 767** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read labels and the confirmation sentence from one structure that stays alive during the window loop.

## 0:00–0:36 · A late change

*Sara (@image5) brings a corrected request to Sammy (@image2) in the Umicom office.*

**Sara.** Sammy, can we change this one to two?

**Sammy.** Certainly. The label says two now. Will you press Review for me?

**Sara.** It still wants to change four to five. Which one am I supposed to believe?

**Sammy.** Neither until I sort that out. I typed the five in two different places. I changed one and forgot the other.

## 0:36–1:14 · Follow one value

*Zoom to @image1. Sara points at the requested total.*

![Four and five are displayed. Review is available. Cancel and Save copy are unavailable.](../../../assets/illustrations/visitor-approval/review-counts-start.png)

**Sammy.** Here's our original example again. Five on the screen. This time we've put that five in one place in the program, in a field called wanted.

**Sara.** So where does the question get its five?

**Sammy.** From that same field. We give both the window and the function that answers the button a way to find it.

## 1:14–1:47 · Check both places

*Switch @image1 to the question below the buttons.*

![All three buttons are unavailable while the message asks about a change from four to five.](../../../assets/illustrations/visitor-approval/review-counts-result.png)

**Sara.** Four to five. That's fine. Can I try changing it to two now?

**Sammy.** Yes. Change wanted to two. Save the program and compile it again. Before you press Review, look at the label.

**Sara.** That should say two. And the question should ask about two as well.

## 1:47–2:11 · Look for the old mistake

*Sara points to the disabled controls.*

**Sara.** Can I save it from here?

**Sammy.** Not yet. We're still checking the question. Next I'd like you to be able to change your mind without closing the whole window.

[Work through the example](../../../start/visitor-approval-c/03-review-counts.md) · [Previous episode](766-review-click.md) · [Next episode](768-review-back.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If you see 59.00, check whether division happened before conversion to double.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-approval-c/03-review-counts.md) on screen.*

**Sammy** “Here’s a question for the next step. How does the function find the right label?”
-->
