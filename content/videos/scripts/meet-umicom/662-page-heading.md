<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/662-page-heading.md

PURPOSE:
Demonstrate step_array.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 662 · Why does the first position start at zero?

[Step 2 · Move through an array with a button](../../../start/visitor-controls-c/02-page-heading.md) · [Program and commands](../../../start/visitor-controls-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/step_array/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, why does the first position start at zero?”

**Sammy** “The allocation zeroes the stored bytes. The integer field begins at zero.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/step_array/step-2.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    GtkWidget *box = gtk_box_new(GTK_ORIENTATION_VERTICAL, 12);
    struct view *state = g_new0(struct view, 1);
    g_object_set_data_full(G_OBJECT(win), "view", state, g_free);
~~~

**Adam** “I can’t see a separate assignment of zero. Where does it happen?”

**Sammy** “Look at the zero on the end of the allocation function’s name. The allocated bytes start at zero. The integer index therefore begins at zero, and we assign the label pointer separately.”

## 1:00–1:40 · Work through the example

**Sammy** “Find the initial label that corresponds to index zero.”

*On @image1, record the index beside the visible label. Advance one click at a time and pause on the last index before the wrap to zero.*

## 1:40–2:10 · Check the answer

**Adam** “The first visible score is 72.”

*Next question on @image1 · Who releases the structure?*

*Leave the [written exercise](../../../start/visitor-controls-c/02-page-heading.md) on screen.*

[Work through the example](../../../start/visitor-controls-c/02-page-heading.md) · [Previous episode](661-button-pair.md) · [Next episode](663-page-labels.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “When should the Next button stop working?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# When should the Next button stop working?

**Episode 662** · Target 2:14 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use the existing page counter to update the visible page number and the available directions.

## 0:00–0:38 · The missing list

*Islam (@image3) looks at Sammy’s (@image2) new window on the projector.*

**Islam.** Sammy, you’ve given me the two buttons and you’ve taken everybody’s name away.

**Sammy.** Just for a minute. I want you to tell me whether those buttons make sense before you see a single name.

**Islam.** I’ve got page one of three. I can go forward. I can’t go back.

**Sammy.** Right. Do we need to know who the visitors are to decide that?

## 0:38–1:09 · At the beginning

*Zoom to @image1. Pause on the heading and the two different button colours.*

![Page one of three shows two available rows. Previous is inactive and Next is available.](../../../assets/illustrations/visitor-controls/page-heading-start.png)

**Islam.** No. Page one’s enough to tell me there’s nothing behind me.

**Sammy.** How many rows can you see in the count at the bottom?

**Islam.** Two. I’ll click Next. Now I can go in either direction.

**Sammy.** Keep your eye on the count when you go forward once more.

## 1:09–1:40 · One person on the final page

*Switch @image1 to page three. Point out the unavailable Next button.*

![Page three of three shows one visible row. Previous is available and Next is inactive.](../../../assets/illustrations/visitor-controls/page-heading-result.png)

**Islam.** One row. This is where Amir was. And Next is grey.

**Sammy.** The same page information gives us the heading, the buttons and that count. If you click Previous now, what should change?

**Islam.** The number at the top. Next should be available again. And we’re back to two rows.

## 1:40–2:14 · Everything on one page

*Sammy points to the five in the call that sets the total.*

**Sammy.** Let’s change five to two and build it again. How many pages will you need?

**Islam.** Just one. So both buttons should be grey at the same time.

**Sammy.** Exactly. If either of them lets you move, we’ve got something to investigate before we put the list back.

[Work through the example](../../../start/visitor-controls-c/02-page-heading.md) · [Previous episode](661-button-pair.md) · [Next episode](663-page-labels.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The display cycles through 73 and 33 and returns to 72.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-controls-c/02-page-heading.md) on screen.*

**Sammy** “Here’s a question for the next step. Who releases the structure?”
-->
