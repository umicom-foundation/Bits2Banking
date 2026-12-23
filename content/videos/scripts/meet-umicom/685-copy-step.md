<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/685-copy-step.md

PURPOSE:
Demonstrate score_range.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 685 · What do the three numbers specify?

[Step 1 · Set the limits of a GTK control](../../../start/visitor-review-c/01-copy-step.md) · [Program and commands](../../../start/visitor-review-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/score_range/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, what do the three numbers specify?”

**Sammy** “Open the window with the value at 72. Click the plus control once, then the minus control once. Look below the control after each click.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/score_range/step-1.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    GtkWidget *box = gtk_box_new(GTK_ORIENTATION_VERTICAL, 12);
    GtkWidget *spin = gtk_spin_button_new_with_range(0, 100, 1);
    GtkWidget *label = gtk_label_new("");
~~~

**Islam** “Which argument makes the arrows move one unit at a time?”

**Sammy** “Read the three values in order. The first two set the lower and upper limits. The third sets the step. The initial score is supplied in a separate call.”

## 1:00–1:40 · Work through the example

**Sammy** “Point to 0, 100 and 1 in the construction line. Predict the value one step above 72.”

*On @image1, keep the number control and the result label visible together. Point to the signal connection before changing the control.*

## 1:40–2:10 · Check the answer

**Islam** “One increment should display 73. The third argument controls the size of that change.”

*Next question on @image1 · Why is the number on top?*

*Leave the [written exercise](../../../start/visitor-review-c/01-copy-step.md) on screen.*

[Work through the example](../../../start/visitor-review-c/01-copy-step.md) · [Previous episode](684-verify-copy.md) · [Next episode](686-copy-delta.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “If I click twice, how many will I get?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# If I click twice, how many will I get?

**Episode 685** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Connect two fixed choices to one displayed value.

## 0:00–0:40 · An accidental double click

*Islam (@image3) sits at the office terminal. Sammy (@image2) notices her counting on her fingers.*

**Islam.** Hey Sammy, I’m checking Alison’s order. I clicked twice by mistake. Have I just asked for four?

**Sammy.** Before I tell you, what did the button actually say?

**Islam.** Choose two.

**Sammy.** Right. If I ask you to set the number to two and ask you to do it again, what would you leave on the screen?

**Islam.** Two. But I’ve used buttons that add another one every time.

## 0:40–1:05 · Read before clicking

*Zoom to @image1. Islam points to Alison’s name and the number underneath.*

![Alison has one copy. Keep one and Choose two are both available.](../../../assets/illustrations/visitor-review/copy-step-start.png)

**Sammy.** Exactly. That’s why it’s worth taking a moment over the words on a button. Here’s the name, here are the choices and underneath you can see your current answer.

**Islam.** One at the moment. I’ll choose two.

## 1:05–1:37 · Click a second time

*Switch @image1 to the second screen. Islam taps the same button again.*

![The quantity stays at two when Choose two is clicked a second time.](../../../assets/illustrations/visitor-review/copy-step-result.png)

**Sammy.** Watch the number. The function that runs after your click checks which button you used. This one tells it to put two in the variable every time.

**Islam.** Still two. And if I change my mind, Keep one takes me back.

**Sammy.** Try it. Then choose two again and close the window.

## 1:37–2:07 · Reopen the example

*Islam starts the example again.*

**Islam.** Hang on. Why has it gone back to one?

**Sammy.** We gave it a starting number in the program. We haven’t told it to save your choice anywhere. For now we’re just watching what happens while the window’s open.

[Work through the example](../../../start/visitor-review-c/01-copy-step.md) · [Previous episode](684-verify-copy.md) · [Next episode](686-copy-delta.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “A spin button lets you change a number with small steps. The first two arguments set the smallest and largest values. The third sets the step.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-review-c/01-copy-step.md) on screen.*

**Sammy** “Here’s a question for the next step. Why is the number on top?”
-->
