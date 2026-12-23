<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/771-review-again.md

PURPOSE:
Demonstrate toggle_mean.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 771 · Can we show another decimal place?

[Step 7 · Display a mean on request](../../../start/visitor-approval-c/07-review-again.md) · [Program and commands](../../../start/visitor-approval-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/toggle_mean/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, can we show another decimal place?”

**Sammy** “The precision in the format controls the displayed digits. The underlying calculation stays the same.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/toggle_mean/step-7.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    char line[64];
    g_snprintf(line, sizeof line, "Mean: %.2f", sum / n);
    gtk_label_set_text(label, line);
~~~

**Islam** “Will changing the format change the calculation?”

**Sammy** “Look just after the format string. The same expression supplies the quotient in both builds. The precision tells the formatting function how many places to show after the decimal point.”

## 1:00–1:40 · Work through the example

**Sammy** “Replace %.2f with %.3f. Rebuild and select Show mean.”

*On @image1, hold the unchecked and checked views in sequence. Trace the return on the unchecked path separately from the division on the checked path.*

## 1:40–2:10 · Check the answer

**Islam** “The label displays 59.333 with a decimal point or the local equivalent.”

*Next question on @image1 · Where does the text live after the call?*

*Leave the [written exercise](../../../start/visitor-approval-c/07-review-again.md) on screen.*

[Work through the example](../../../start/visitor-approval-c/07-review-again.md) · [Previous episode](770-review-reread.md) · [Next episode](772-window-proof.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why check Nura if I’m changing Sam’s order?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why check Nura if I’m changing Sam’s order?

**Episode 771** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Keep the reviewed register across two button clicks and catch an unrelated edit before copying the whole list.

## 0:00–0:35 · One more call

*Islam (@image3) answers the phone while Sammy (@image2) reviews a request in the Umicom office.*

**Islam.** Nura's just asked me to add one more badge. Will that get in your way?

**Sammy.** I'm working on Sam's order. Go ahead. How many did Nura have?

**Islam.** Two. She's got three now. I've saved it.

**Sammy.** Good. Now look over here. Just before you picked up the phone I made a draft of this whole list.

## 0:35–1:09 · Read the draft

*Zoom to @image1. Islam points to the words Draft ready.*

![Cancel and Check again are available. The file is about to change on Nura’s line.](../../../assets/illustrations/visitor-approval/review-again-start.png)

**Sammy.** How many badges do you think Nura has in my draft?

**Islam.** Oh, two. I changed her quantity after you took your copy.

**Sammy.** Exactly. Have I got the right number for Sam?

**Islam.** Yes. But if you handed that list to the printer I'd be one short for Nura.

## 1:09–1:48 · Ask about every request

*Switch @image1 to the warning after Check again.*

![All actions are unavailable and the message says List changed. Reopen to review.](../../../assets/illustrations/visitor-approval/review-again-result.png)

**Sammy.** That's why I added this second check. I kept the list we read when I pressed Review. Now I can compare that list with the file you just saved.

**Islam.** Why don't you compare the draft directly?

**Sammy.** What's different in the draft even before you touch the file?

**Islam.** Sam's quantity. That's the change we meant to make.

## 1:48–2:09 · Make a fresh start

*Sammy points to the edited line in the file.*

**Sammy.** Exactly. Let's start again with your three for Nura. Then I can make my change to Sam's order and keep yours as well.

[Work through the example](../../../start/visitor-approval-c/07-review-again.md) · [Previous episode](770-review-reread.md) · [Next episode](772-window-proof.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Look at the unchecked option. Select it once. Divide the total of the three scores by three and compare your answer with the new label.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-approval-c/07-review-again.md) on screen.*

**Sammy** “Here’s a question for the next step. Where does the text live after the call?”
-->
