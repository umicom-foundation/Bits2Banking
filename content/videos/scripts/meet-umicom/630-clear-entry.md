<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/630-clear-entry.md

PURPOSE:
Demonstrate refresh_score.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 630 · Why does the result say Ready?

[Step 2 · Update a label in a GTK callback](../../../start/visitor-refresh-c/02-clear-entry.md) · [Program and commands](../../../start/visitor-refresh-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/refresh_score/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, why does the result say Ready?”

**Sammy** “The label is initialised before any click.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/refresh_score/step-2.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    GtkWidget *button = gtk_button_new_with_label("Show score");
    GtkWidget *label = gtk_label_new("Ready");
    gtk_box_append(GTK_BOX(box), button);
~~~

**Adam** “Why doesn’t the score appear straight away?”

**Sammy** “The label starts with the text chosen in the window setup. The instruction that writes the score is inside a different function. That function waits for the button signal.”

## 1:00–1:40 · Work through the example

**Sammy** “Compare the two strings in the widget constructors.”

*On @image1, show the initial label before touching the button. Follow the connection into the callback and return to the same window for the result.*

## 1:40–2:10 · Check the answer

**Adam** “Ready belongs to the separate label.”

*Next question on @image1 · What controls the order of the widgets?*

*Leave the [written exercise](../../../start/visitor-refresh-c/02-clear-entry.md) on screen.*

[Work through the example](../../../start/visitor-refresh-c/02-clear-entry.md) · [Previous episode](629-ask-button.md) · [Next episode](631-enable-clear.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I clear the whole name in one go?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I clear the whole name in one go?

**Episode 630** · Target 2:03 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Pass an editable field to a button callback and follow the change back to the label.

## 0:00–0:33 · Counting keystrokes

*Islam (@image3) holds down Backspace at the office computer. Sammy (@image2) pulls up a chair.*

**Sammy.** How many times have you had to do that this morning?

**Islam.** I’ve lost count. I’m going through a list of visitors. Every time I finish with one name I’ve got to get rid of it before I can type the next one.

**Sammy.** Have a look at this button and tell me if it helps.

## 0:33–1:05 · Try it with a short name

*Zoom to @image1. Follow the four letters in Noor and then point to Clear.*

![The entry holds Noor and its label reports that text was entered.](../../../assets/illustrations/visitor-refresh/clear-entry-start.png)

**Islam.** I’ve put Noor in the box. It says text entered. Shall I click Clear?

**Sammy.** In a second. I want you to tell me how many things you expect to see change.

**Islam.** The name should disappear. And if it still tells me there’s text in there, I’ll be wondering where it is.

## 1:05–1:36 · What did the button change?

*Switch @image1 to the empty entry. Pause on Field empty.*

![After Clear the search entry is blank and the reply reads Field empty.](../../../assets/illustrations/visitor-refresh/clear-entry-result.png)

**Sammy.** You got both changes. Here’s the interesting part. The button only changed the text in the box.

**Islam.** So who changed the message underneath?

**Sammy.** Remember the function that noticed when you typed a letter? It notices when we clear the field as well.

**Islam.** Even if I do it myself?

## 1:36–2:03 · Try the longer route

*Islam types Noor again. Sammy asks her to remove three letters.*

**Islam.** It still says text entered. I’ve got the N left.

**Sammy.** Take that off as well.

**Islam.** Field empty. Same answer. And I’m definitely keeping the button.

**Sammy.** Have a look at it now, though. It’s still offering to clear something that’s already empty.

[Work through the example](../../../start/visitor-refresh-c/02-clear-entry.md) · [Previous episode](629-ask-button.md) · [Next episode](631-enable-clear.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The message changes from Ready to Score followed by 72.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-refresh-c/02-clear-entry.md) on screen.*

**Sammy** “Here’s a question for the next step. What controls the order of the widgets?”
-->
