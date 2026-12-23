<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/663-page-labels.md

PURPOSE:
Demonstrate step_array.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 663 · Who releases the structure?

[Step 3 · Move through an array with a button](../../../start/visitor-controls-c/03-page-labels.md) · [Program and commands](../../../start/visitor-controls-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/step_array/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, who releases the structure?”

**Sammy** “The window stores the pointer with a cleanup function. The callback borrows it.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/step_array/step-3.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    struct view *state = g_new0(struct view, 1);
    g_object_set_data_full(G_OBJECT(win), "view", state, g_free);
    GtkWidget *button = gtk_button_new_with_label("Next");
~~~

**Sara** “Why can’t I free the memory when the window first appears?”

**Sammy** “The button callback will need it later. The window holds the data and its release function. When that association is destroyed, the release function frees the structure.”

## 1:00–1:40 · Work through the example

**Sammy** “Identify the final argument.”

*On @image1, record the index beside the visible label. Advance one click at a time and pause on the last index before the wrap to zero.*

## 1:40–2:10 · Check the answer

**Sara** “The cleanup function is g\_free.”

*Next question on @image1 · Which function receives the stored state?*

*Leave the [written exercise](../../../start/visitor-controls-c/03-page-labels.md) on screen.*

[Work through the example](../../../start/visitor-controls-c/03-page-labels.md) · [Previous episode](662-page-heading.md) · [Next episode](664-row-on-page.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why is Alison still on the last page?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why is Alison still on the last page?

**Episode 663** · Target 2:13 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Refresh a GTK list from the current page and leave no old names behind on the short page.

## 0:00–0:35 · Two names on a sheet

*Sammy (@image2) writes Alina and Alison on separate lines. Sara (@image5) brings him a sticky note with Amir on it.*

**Sammy.** Put Amir over the first line for me. There you are. That’s my last page.

**Sara.** No, it isn’t. You’ve still got Alison on the second line.

**Sammy.** That’s exactly the problem I want to show you. If I only change the lines I need for the new page, what happens to the ones I don’t need?

## 0:35–1:10 · Remember both names

*Zoom to @image1. Point at the two rows on page two.*

![Page two shows Alina Noor and Alison. Both page buttons are active.](../../../assets/illustrations/visitor-controls/page-labels-start.png)

**Sara.** They stay where they were. That’s how I’ve ended up with Alison twice.

**Sammy.** Let’s try it a different way. Which parts of this window do you want to keep?

**Sara.** Both buttons. The heading. And the space where the names go.

**Sammy.** Good. We’ll leave those in place and take the old rows out of the list.

## 1:10–1:42 · Check the empty line

*Switch @image1 to the last page. Hold on the blank area below Amir.*

![Only Amir is visible on the final page. The space after him contains no old label.](../../../assets/illustrations/visitor-controls/page-labels-result.png)

**Sara.** Just Amir this time. Did you actually take Alison out of the computer?

**Sammy.** Let’s find out. Click Previous.

**Sara.** There she is, next to Alina. You only took her off the screen.

**Sammy.** Exactly. The names are still there in the array. We use them to fill the list again.

## 1:42–2:13 · Go round a second time

*Sara presses Next and Previous once more.*

**Sara.** I’m checking that you haven’t added her twice now.

**Sammy.** Good idea. That’s a useful check whenever you go backwards and forwards in a program. Count the rows when you come back. You ought to see the same two people, once each.

[Work through the example](../../../start/visitor-controls-c/03-page-labels.md) · [Previous episode](662-page-heading.md) · [Next episode](664-row-on-page.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If the first click repeats 72, check when the index advances.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-controls-c/03-page-labels.md) on screen.*

**Sammy** “Here’s a question for the next step. Which function receives the stored state?”
-->
