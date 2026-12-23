<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/626-choose-name.md

PURPOSE:
Demonstrate show_score.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 626 · Which widget shows the text?

[Step 6 · Display a score in a GTK window](../../../start/visitor-window-c/06-choose-name.md) · [Program and commands](../../../start/visitor-window-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/show_score/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, which widget shows the text?”

**Sammy** “A label displays the string passed to its constructor.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/show_score/step-6.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    g_snprintf(text, sizeof text, "Score: %d", score);
    GtkWidget *label = gtk_label_new(text);
    gtk_box_append(GTK_BOX(box), label);
~~~

**Sara** “Will the label lose its text when the function returns?”

**Sammy** “The character array belongs to this function. GTK takes a copy of the label text. Once the function returns the label can still display that copy.”

## 1:00–1:40 · Work through the example

**Sammy** “Change Score to Value in the format.”

*On @image1, keep the source and the finished window side by side. Trace the label back to its text and the window back to its application.*

## 1:40–2:10 · Check the answer

**Sara** “The window displays Value followed by the score.”

*Next question on @image1 · Why do we need a box?*

*Leave the [written exercise](../../../start/visitor-window-c/06-choose-name.md) on screen.*

[Work through the example](../../../start/visitor-window-c/06-choose-name.md) · [Previous episode](625-live-results.md) · [Next episode](627-check-display.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Whose quantity am I looking at?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Whose quantity am I looking at?

**Episode 626** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Combine an editable search with row activation while keeping the result positions and ticket details in step.

## 0:00–0:29 · A reply left behind

*Islam (@image3) covers the bottom of the office monitor with a piece of paper. Sammy (@image2) watches.*

**Sammy.** Islam, what are you doing with that piece of paper?

**Islam.** I want you to tell me how many copies Sara needs. I’m going to look her up. Then I’ll show you what’s underneath.

**Sammy.** Fair enough. Let’s see whose details we’ve got there to begin with.

## 0:29–1:00 · Open the second name

*Zoom to @image1. Islam lifts the paper and points to the second row.*

![Ali brings back three rows. Opening Alina Noor shows ticket 3 and one copy.](../../../assets/illustrations/visitor-window/choose-name-start.png)

**Islam.** I’ve searched for Ali and opened Alina Noor. Ticket three. One copy.

**Sammy.** Now change the search to Sara. Don’t click the name yet.

**Islam.** And if the bottom still said one copy?

**Sammy.** I might take one copy over to Sara. And I’d be carrying Alina’s answer across the office.

## 1:00–1:34 · A new question needs a fresh choice

*Switch @image1 to Sara alone in the second search. Hold on Choose a name.*

![The query Sara has one result. The reply says Choose a name and no longer shows Alina’s quantity.](../../../assets/illustrations/visitor-window/choose-name-result.png)

**Islam.** I’ve only got one result. Why do I need to click it?

**Sammy.** Because you could still be typing. The moment you change the question we clear the previous reply. Opening a row is how you tell us you’ve made up your mind.

**Islam.** So the only number I know for Sara right now is her ticket. Two.

## 1:34–2:11 · Try two short lists

*Sammy swaps places with Islam.*

**Sammy.** Let’s try something that’s easy to miss. Search for Noor and open the result. Then search for Sara.

**Islam.** One row before, one row afterwards.

**Sammy.** Yes. The count hasn’t changed. The person has. Check that the old reply disappears just the same. Now click Sara. Compare the quantity with the one beside her name in the practice list before you print anything.

[Work through the example](../../../start/visitor-window-c/06-choose-name.md) · [Previous episode](625-live-results.md) · [Next episode](627-check-display.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If the window is empty, check both the append call and the main child of the window.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-window-c/06-choose-name.md) on screen.*

**Sammy** “Here’s a question for the next step. Why do we need a box?”
-->
