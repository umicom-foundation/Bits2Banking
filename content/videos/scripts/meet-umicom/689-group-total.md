<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/689-group-total.md

PURPOSE:
Demonstrate score_range.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 689 · Why read from the control again?

[Step 5 · Set the limits of a GTK control](../../../start/visitor-review-c/05-group-total.md) · [Program and commands](../../../start/visitor-review-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/score_range/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, why read from the control again?”

**Sammy** “The callback receives the control that emitted the signal. Reading it gives the current integer without storing a second running total.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/score_range/step-5.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
{
    int score = gtk_spin_button_get_value_as_int(spin);
    char text[32];
~~~

**Adam** “Would the original value in the setup function tell me what to print?”

**Sammy** “That value only describes the starting point. Read the current control when the signal arrives. The callback then sees the value just confirmed by the user.”

## 1:00–1:40 · Work through the example

**Sammy** “Enter 33 in the control and press Enter. Then increase once.”

*On @image1, keep the number control and the result label visible together. Point to the signal connection before changing the control.*

## 1:40–2:10 · Check the answer

**Adam** “The label should settle on 33 and then 34. It uses the current value even after a jump.”

*Next question on @image1 · Where is the word Score added?*

*Leave the [written exercise](../../../start/visitor-review-c/05-group-total.md) on screen.*

[Work through the example](../../../start/visitor-review-c/05-group-total.md) · [Previous episode](688-quantity-note.md) · [Next episode](690-reset-group.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why are there two numbers in the window?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why are there two numbers in the window?

**Episode 689** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use a copy of the loaded list to recalculate a group total on every click.

## 0:00–0:35 · One visitor and one printer

*Adam (@image4) looks at the office printer while Islam (@image3) opens the list with Sammy (@image2).*

**Adam.** Sammy, Islam’s telling me one and I’ve got sixteen written down. Which number am I supposed to use?

**Sammy.** It depends what I’m asking you to do. Islam, whose order are you looking at?

**Islam.** Alison’s. One badge.

**Sammy.** And Adam, how many people are you printing for?

**Adam.** All seven. Ah, the sixteen includes her one.

## 0:35–1:07 · Read both lines

*Zoom to @image1. Islam points to the ticket number above the controls.*

![Alison needs one badge. The group needs sixteen.](../../../assets/illustrations/visitor-review/group-total-start.png)

**Sammy.** Let’s try a change that we can check in our heads. Alison now needs three. How many more would you put in the printer?

**Adam.** Two more. I was about to add three, but we’d already counted her original one.

**Islam.** So I’m expecting three on my line and eighteen on yours.

## 1:07–1:43 · Move the number twice

*Switch @image1 to the updated group total. Hold both lines in view.*

![Alison now needs three badges. The group total rises by two to eighteen.](../../../assets/illustrations/visitor-review/group-total-result.png)

**Sammy.** Have a look. Each time you click, we take a fresh copy of the seven requests and change Alison’s quantity. Then we count the badges in that copy.

**Adam.** Isn’t it easier just to keep adding to the total?

**Sammy.** You could. But what would you subtract if somebody asked you to start again? Here we’ve still got the original list.

## 1:43–2:09 · Go back one

*Islam presses One fewer.*

**Islam.** Two for Alison. Seventeen for the group. Back up to three and I see eighteen again.

**Sammy.** Good. Now we can show both of you the answer without changing the saved order.

[Work through the example](../../../start/visitor-review-c/05-group-total.md) · [Previous episode](688-quantity-note.md) · [Next episode](690-reset-group.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The value and label move together through 72, 73 and 72.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-review-c/05-group-total.md) on screen.*

**Sammy** “Here’s a question for the next step. Where is the word Score added?”
-->
