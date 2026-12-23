<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/686-copy-delta.md

PURPOSE:
Demonstrate score_range.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 686 · Why is the number on top?

[Step 2 · Set the limits of a GTK control](../../../start/visitor-review-c/02-copy-delta.md) · [Program and commands](../../../start/visitor-review-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/score_range/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, why is the number on top?”

**Sammy** “The box arranges its children vertically. The program adds the control first and the label second.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/score_range/step-2.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    GtkWidget *label = gtk_label_new("");
    gtk_box_append(GTK_BOX(box), spin);
    gtk_box_append(GTK_BOX(box), label);
~~~

**Adam** “If I change their order, will the control still update the label?”

**Sammy** “The append calls determine placement in the vertical box. The signal connection still refers to the same two widgets, so changing their positions leaves that connection in place.”

## 1:00–1:40 · Work through the example

**Sammy** “Reverse the two append calls. Close the original window and run the rebuilt example.”

*On @image1, keep the number control and the result label visible together. Point to the signal connection before changing the control.*

## 1:40–2:10 · Check the answer

**Adam** “The label moves above the control. Changing the layout leaves the calculation unchanged.”

*Next question on @image1 · How does the label know I clicked?*

*Leave the [written exercise](../../../start/visitor-review-c/02-copy-delta.md) on screen.*

[Work through the example](../../../start/visitor-review-c/02-copy-delta.md) · [Previous episode](685-copy-step.md) · [Next episode](687-limit-buttons.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What if the button says One more?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What if the button says One more?

**Episode 686** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Apply a signed change and reject values beyond the allowed range.

## 0:00–0:38 · One word changes the answer

*Adam (@image4) reads the new labels at Sammy’s (@image2) office desk.*

**Adam.** I’m going to do what Islam did. Click this one twice. I reckon I’ll still get two.

**Sammy.** Have a look first. How many have you got already?

**Adam.** Three. Oh, and it says One more. So now I’d expect five.

**Sammy.** Good. What would happen if I asked for one more after that? Remember we only accept up to five on one request.

## 0:38–1:08 · Follow the proposed number

*Zoom to @image1. Sammy marks each attempt on paper.*

![The value starts at three, reaches five after two clicks and stays there after the third.](../../../assets/illustrations/visitor-review/copy-delta-start.png)

**Adam.** Three becomes four. Four becomes five. Now I’d get six.

**Sammy.** You’d work out six. Would you keep it?

**Adam.** No. I’d leave the five alone.

**Sammy.** Exactly. In the program I’ve called that extra number next. I can check it before I change the number we’re displaying.

## 1:08–1:36 · Come back down

*Switch @image1 to the screen after One fewer. Adam points at four.*

![After trying to pass five and stepping down once, the window shows four.](../../../assets/illustrations/visitor-review/copy-delta-result.png)

**Adam.** I pressed three times and it stopped at five. One fewer took it back to four.

**Sammy.** Right. We add one when you click on the right, and add minus one when you click on the left. Both go through the same check.

## 1:36–2:09 · A question about the controls

*Adam tries another increase at five.*

**Adam.** Sammy, if you know I can’t have any more, why are you letting me click that button?

**Sammy.** I was wondering when you’d ask me that. Let’s show the limit on the button itself. Which one would you change when you get down to one?

[Work through the example](../../../start/visitor-review-c/02-copy-delta.md) · [Previous episode](685-copy-step.md) · [Next episode](687-limit-buttons.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The value and label move together through 72, 73 and 72.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-review-c/02-copy-delta.md) on screen.*

**Sammy** “Here’s a question for the next step. How does the label know I clicked?”
-->
