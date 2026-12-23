<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/765-review-labels.md

PURPOSE:
Demonstrate toggle_mean.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 765 · What does the check button control?

[Step 1 · Display a mean on request](../../../start/visitor-approval-c/01-review-labels.md) · [Program and commands](../../../start/visitor-approval-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/toggle_mean/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, what does the check button control?”

**Sammy** “Look at the unchecked option. Select it once. Divide the total of the three scores by three and compare your answer with the new label.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/toggle_mean/step-1.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    GtkWidget *box = gtk_box_new(GTK_ORIENTATION_VERTICAL, 12);
    GtkWidget *button = gtk_check_button_new_with_label("Show mean");
    GtkWidget *label = gtk_label_new("Mean hidden");
~~~

**Islam** “Is the mean already visible as soon as the program starts?”

**Sammy** “Read the two strings in the setup. One describes the choice you can make. The other tells you what you’ll see before the check button has been activated.”

## 1:00–1:40 · Work through the example

**Sammy** “Open the window and compare the unchecked option with the text below it.”

*On @image1, hold the unchecked and checked views in sequence. Trace the return on the unchecked path separately from the division on the checked path.*

## 1:40–2:10 · Check the answer

**Islam** “The initial message is Mean hidden.”

*Next question on @image1 · Why is the result below the button?*

*Leave the [written exercise](../../../start/visitor-approval-c/01-review-labels.md) on screen.*

[Work through the example](../../../start/visitor-approval-c/01-review-labels.md) · [Previous episode](764-checked-copy.md) · [Next episode](766-review-click.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What do four and five mean?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What do four and five mean?

**Episode 765** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Create a read-only GTK window that distinguishes the current and requested quantities.

## 0:00–0:42 · Two numbers

*Sammy (@image2) writes 4 and 5 on a sheet of paper in the Umicom office. Islam (@image3) comes over.*

**Sammy.** Islam, will you read that back to me, please?

**Islam.** Four and five. Is this a trick question?

**Sammy.** No. How many badges are we printing?

**Islam.** How am I supposed to know? Is four what we've already printed, or is that the number you want?

**Sammy.** I've just spent ten minutes thinking about what colour to make a button. You've told me what's missing before we've even put the button there.

## 0:42–1:19 · Ask three questions

*Zoom to @image1. Islam points at each box in turn.*

![The top identifies the request. The next two labels describe four currently and five requested.](../../../assets/illustrations/visitor-approval/review-labels-start.png)

**Islam.** Who am I looking at? How many are on the order now? And what have they asked me to change it to?

**Sammy.** Good. So I'll put the reference beside the name. Underneath that I'll put current copies, four. And then requested total, five.

**Islam.** Now I can read it back without you standing here.

## 1:19–1:50 · Look at the first window

*Switch @image1 to the two labels in the window.*

![Sam Lee, R-0137, has four current copies and a requested total of five. There are no buttons.](../../../assets/illustrations/visitor-approval/review-labels-result.png)

**Sammy.** This is all we've put in our first window. Try reading it to somebody who's on the phone.

**Islam.** Sam Lee, order ending in one three seven. You've got four and you'd like five altogether.

**Sammy.** Lovely. What would you like to do next?

## 1:50–2:08 · Draw the next step

*Islam puts the paper beside the keyboard.*

**Islam.** Let me check it before I save anything.

**Sammy.** Then we'll start with a button called Review.

[Work through the example](../../../start/visitor-approval-c/01-review-labels.md) · [Previous episode](764-checked-copy.md) · [Next episode](766-review-click.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The button stores a yes or no state. Its label describes the option.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-approval-c/01-review-labels.md) on screen.*

**Sammy** “Here’s a question for the next step. Why is the result below the button?”
-->
