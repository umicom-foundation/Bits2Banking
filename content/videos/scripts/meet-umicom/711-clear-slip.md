<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/711-clear-slip.md

PURPOSE:
Demonstrate select_index.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 711 · Why call the function at startup?

[Step 3 · Select a position in GTK](../../../start/visitor-pick-c/03-clear-slip.md) · [Program and commands](../../../start/visitor-pick-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/select_index/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, why call the function at startup?”

**Sammy** “The first selection may already exist when we connect the signal. Calling the function displays that selection immediately.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/select_index/step-3.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    g_signal_connect(menu, "notify::selected", G_CALLBACK(changed), label);
    changed(G_OBJECT(menu), NULL, label);
    gtk_window_present(GTK_WINDOW(win));
~~~

**Sara** “Shouldn’t the first selection send a signal automatically?”

**Sammy** “The menu can already have a selection when we connect. Calling the same function once fills in the label from the current state without waiting for a later change.”

## 1:00–1:40 · Work through the example

**Sammy** “Comment out only the direct call to changed. Inspect the label before and after choosing 73.”

*On @image1, open the list and point to each label in order. Compare the selected text with the zero-based position below it.*

## 1:40–2:10 · Check the answer

**Sara** “The label starts empty and appears after a change. Restore the initial call.”

*Next question on @image1 · What makes the callback run later?*

*Leave the [written exercise](../../../start/visitor-pick-c/03-clear-slip.md) on screen.*

[Work through the example](../../../start/visitor-pick-c/03-clear-slip.md) · [Previous episode](710-selected-slip.md) · [Next episode](712-file-shortlist.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What should Clear actually clear?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What should Clear actually clear?

**Episode 711** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Clear the GTK selection and reset the message and button together.

## 0:00–0:43 · A moment of hesitation

*Adam (@image4) sits next to Islam (@image3) and Sammy (@image2) at the Umicom office.*

**Islam.** The caller’s just told me he picked up the wrong slip. I’ll clear that choice while he finds the other one.

**Adam.** Wait. Are you going to clear both orders? I’ve just put them in.

**Sammy.** That’s a fair question. Which bits of the window would you like to keep, Islam?

**Islam.** Both names and both ticket numbers. I just want to stop looking at number five as if I know it’s the right one.

## 0:43–1:11 · Three things to watch

*Zoom to @image1. Sammy points to the highlight, the reply and the button.*

![Ticket five is selected. Clear is available and the message shows the ticket number.](../../../assets/illustrations/visitor-pick/clear-slip-start.png)

**Sammy.** If I took the colour off that line and left the message underneath, would you be happy?

**Islam.** No. It would still be telling me I’d chosen ticket five.

**Adam.** And what would Clear do if there wasn’t anything selected?

**Sammy.** Let’s find out.

## 1:11–1:41 · Start again

*Switch @image1 to the cleared window. Pause while Adam checks the two rows.*

![Both tickets remain visible. Neither is highlighted. Clear is unavailable and the message asks for a choice.](../../../assets/illustrations/visitor-pick/clear-slip-result.png)

**Adam.** Both requests are there. The message is asking us to choose. The button’s gone grey.

**Sammy.** Exactly. GTK tells our function when a selection goes away as well. This time it gives us an empty choice. We check for that before trying to read a line number.

## 1:41–2:07 · A familiar answer

*Islam picks up the phone again.*

**Islam.** He’s found the right slip. Would you believe it, it was number five all along.

**Sammy.** No problem. Choose it again. The only thing we cleared was our answer to the question.

[Work through the example](../../../start/visitor-pick-c/03-clear-slip.md) · [Previous episode](710-selected-slip.md) · [Next episode](712-file-shortlist.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If the initial position is missing, check the direct call after connecting the signal.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-pick-c/03-clear-slip.md) on screen.*

**Sammy** “Here’s a question for the next step. What makes the callback run later?”
-->
