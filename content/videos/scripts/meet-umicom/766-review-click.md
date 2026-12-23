<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/766-review-click.md

PURPOSE:
Demonstrate toggle_mean.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 766 · Why is the result below the button?

[Step 2 · Display a mean on request](../../../start/visitor-approval-c/02-review-click.md) · [Program and commands](../../../start/visitor-approval-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/toggle_mean/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, why is the result below the button?”

**Sammy** “The box arranges its children vertically. Insertion order decides which child appears first.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/toggle_mean/step-2.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    GtkWidget *label = gtk_label_new("Mean hidden");
    gtk_box_append(GTK_BOX(box), button);
    gtk_box_append(GTK_BOX(box), label);
~~~

**Adam** “Will moving the result above the button change the calculation?”

**Sammy** “Trace the two append calls separately from the signal connection. They place widgets in a vertical box. The callback still receives the same label and reads the same scores.”

## 1:00–1:40 · Work through the example

**Sammy** “Exchange the two append lines. Reopen the window.”

*On @image1, hold the unchecked and checked views in sequence. Trace the return on the unchecked path separately from the division on the checked path.*

## 1:40–2:10 · Check the answer

**Adam** “The result moves above the option. Both controls still work.”

*Next question on @image1 · When is the mean calculated?*

*Leave the [written exercise](../../../start/visitor-approval-c/02-review-click.md) on screen.*

[Work through the example](../../../start/visitor-approval-c/02-review-click.md) · [Previous episode](765-review-labels.md) · [Next episode](767-review-counts.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How does the window know I clicked?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How does the window know I clicked?

**Episode 766** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Connect a button click to a callback that changes one label without touching the displayed quantities.

## 0:00–0:38 · One click

*Adam (@image4) is at an Umicom office computer. Sammy (@image2) looks over his shoulder.*

**Adam.** Sammy, if I leave this window open all morning, does your program keep asking if I've pressed that button?

**Sammy.** I can see why you'd think that. When you need me to come and help you, do I stand here all morning asking if you're ready?

**Adam.** No. You say call me when you need me.

**Sammy.** That's very close to what we've written here.

## 0:38–1:18 · Make an arrangement

*Zoom to @image1. Adam reads the message below Review.*

![Review is available. The message says Read both quantities.](../../../assets/illustrations/visitor-approval/review-click-start.png)

**Sammy.** We've given the button a job. When somebody activates it, call a little function we've named explain. We also tell it where the message belongs.

**Adam.** You mean that bit that says read both quantities?

**Sammy.** Exactly. That label is the one I want the function to change.

**Adam.** So it's all set up before I touch anything?

**Sammy.** Yes. Go ahead.

## 1:18–1:44 · Watch the reply

*Switch @image1 to the new sentence. Pause while Adam compares both numbers.*

![Review changes the message to Change from 4 to 5. The labels above stay the same.](../../../assets/illustrations/visitor-approval/review-click-result.png)

**Adam.** Change from four to five? The bit above the button hasn't moved.

**Sammy.** That's because our function only changed the message. We call it a callback. GTK calls it when the button is activated.

## 1:44–2:08 · Try without a mouse

*Sammy moves the mouse to one side.*

**Adam.** Can I make it work with the keyboard?

**Sammy.** Open the window again. Use Tab to reach Review and press Space. Now look in the same place for your answer.

[Work through the example](../../../start/visitor-approval-c/02-review-click.md) · [Previous episode](765-review-labels.md) · [Next episode](767-review-counts.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The checkbox reveals the average rounded to two decimal places. Clearing it hides the result.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-approval-c/02-review-click.md) on screen.*

**Sammy** “Here’s a question for the next step. When is the mean calculated?”
-->
