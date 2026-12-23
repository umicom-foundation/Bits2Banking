<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/772-window-proof.md

PURPOSE:
Demonstrate toggle_mean.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 772 · Where does the text live after the call?

[Step 8 · Display a mean on request](../../../start/visitor-approval-c/08-window-proof.md) · [Program and commands](../../../start/visitor-approval-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/toggle_mean/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, where does the text live after the call?”

**Sammy** “GTK copies the string into the label. The local buffer can go out of scope when the callback returns.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/toggle_mean/step-8.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    g_snprintf(line, sizeof line, "Mean: %.2f", sum / n);
    gtk_label_set_text(label, line);
}
~~~

**Adam** “Can I still see the answer once the local array is gone?”

**Sammy** “The label takes a copy of the text. Repainting the window uses the label’s contents. Clearing the tick then replaces them with a different message.”

## 1:00–1:40 · Work through the example

**Sammy** “Keep the result visible. Move the window and then clear the option.”

*On @image1, hold the unchecked and checked views in sequence. Trace the return on the unchecked path separately from the division on the checked path.*

## 1:40–2:10 · Check the answer

**Adam** “The label keeps the number until the next update replaces the text.”

**Sammy** “If you see 59.00, check whether division happened before conversion to double.”

*Leave the [written exercise](../../../start/visitor-approval-c/08-window-proof.md) on screen.*

[Work through the example](../../../start/visitor-approval-c/08-window-proof.md) · [Previous episode](771-review-again.md) · [Next episode](773-check-ready.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which window should show the five?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which window should show the five?

**Episode 772** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Recheck a reviewed list, write a separate file and verify its fields before displaying success.

## 0:00–0:38 · A question before saving

*Sammy (@image2) pulls a chair up beside Adam (@image4) at the Umicom office desk.*

**Sammy.** Before you press Save copy, what do you think that four on the screen is going to do?

**Adam.** Change to five. That's what I'm saving, isn't it?

**Sammy.** Let's see. First, could you do me a favour? Press Cancel and look in the folder.

**Adam.** There's no new file.

**Sammy.** Good. Go back to Review. This time tell me the number on your slip.

## 0:38–1:14 · A deliberate choice

*Zoom to @image1. Adam reads the reference before touching the button.*

![The screen shows four to five. Cancel and Save copy are available after Review.](../../../assets/illustrations/visitor-approval/window-proof-start.png)

**Adam.** R, dash, zero one three seven. Sam Lee. Four to five.

**Sammy.** That's the one. Go ahead and save a copy.

**Adam.** Does it check the rest of the list like we did with Nura?

**Sammy.** Yes. And after it writes the new file it opens that copy and checks all the requests again.

## 1:14–1:45 · Look at the result

*Switch @image1 to the verification message. Pause on Current copies.*

![The program reports Verified window-review.txt after writing and checking the new copy. The input quantity remains four.](../../../assets/illustrations/visitor-approval/window-proof-result.png)

**Adam.** It says verified. But there's still a four up there.

**Sammy.** Open the original file. What does it say?

**Adam.** Four.

**Sammy.** Now open the one named in the message.

**Adam.** There's my five. The window was showing the original order all along.

## 1:45–2:11 · Check more than Sam

*Adam scrolls down in the new file.*

**Sammy.** One last question. What happened to the other two people on the list?

**Adam.** Nura still has two and Sam Li has one.

**Sammy.** Good. Now we can explain exactly what we saved.

[Work through the example](../../../start/visitor-approval-c/08-window-proof.md) · [Previous episode](771-review-again.md) · [Opening series](index.md)

[Next episode · Can we check the rule without opening the window?](773-check-ready.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The checkbox reveals the average rounded to two decimal places. Clearing it hides the result.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-approval-c/08-window-proof.md) on screen.*
-->
