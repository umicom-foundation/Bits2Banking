<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/716-save-selected.md

PURPOSE:
Demonstrate select_index.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 716 · Will the index stay with a score if I reorder the list?

[Step 8 · Select a position in GTK](../../../start/visitor-pick-c/08-save-selected.md) · [Program and commands](../../../start/visitor-pick-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/select_index/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, will the index stay with a score if I reorder the list?”

**Sammy** “The position belongs to the current list. It can describe a different entry in another arrangement.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/select_index/step-8.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    char line[48];
    g_snprintf(line, sizeof line, "Index %u", pos);
    gtk_label_set_text(GTK_LABEL(data), line);
~~~

**Adam** “Can I use the old position after moving an item?”

**Sammy** “The position describes the current order. When the strings move, the same position can identify different text. Check the visible item and its new index together.”

## 1:00–1:40 · Work through the example

**Sammy** “Restore the original strings. Swap the first and last strings and reopen the window. Select 72.”

*On @image1, open the list and point to each label in order. Compare the selected text with the zero-based position below it.*

## 1:40–2:10 · Check the answer

**Adam** “The same score now has index 2. A saved index alone cannot identify an item after reordering.”

**Sammy** “If the initial position is missing, check the direct call after connecting the signal.”

*Leave the [written exercise](../../../start/visitor-pick-c/08-save-selected.md) on screen.*

[Work through the example](../../../start/visitor-pick-c/08-save-selected.md) · [Previous episode](715-try-extra.md) · [Next episode](717-moving-slip.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Did we change the right Sam Lee?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Did we change the right Sam Lee?

**Episode 716** · Target 2:14 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Create a new file from a GTK proposal and verify it against the original ticket.

## 0:00–0:34 · A deliberate wrong turn

*Sammy (@image2) asks Sara (@image5) to take a call. Islam (@image3) has ticket five in the office.*

**Sammy.** Sara, choose the first Sam Lee and try adding a badge.

**Sara.** It’s offering to go from one to two.

**Islam.** That’s the wrong one. I’ve got ticket five here.

**Sara.** Good job I haven’t saved it. I’ll cancel and choose five instead.

**Sammy.** Exactly. Let’s read the whole answer before we do anything else.

## 0:34–1:07 · Confirm the number on the slip

*Zoom to @image1. Islam holds the printed five beside the proposal.*

![The screen proposes three to four on ticket five. Cancel and Save copy are available.](../../../assets/illustrations/visitor-pick/save-selected-start.png)

**Sara.** Ticket five, three to four. The other Sam Lee still has one. Is that what you asked for?

**Islam.** Yes, that’s him. Please save a copy.

**Sammy.** We picked a fresh name for that copy before we started. Once the program has written it, I want it to open that same file again.

## 1:07–1:35 · Check what came back

*Switch @image1 to the verification message. Pause on the final words.*

![Ticket five is still visible and the final reply says Verified ticket 5. Others unchanged.](../../../assets/illustrations/visitor-pick/save-selected-result.png)

**Islam.** Verified ticket five. Others unchanged. How did you check everybody else?

**Sammy.** We compared the names and quantities in order, just as we did in the terminal. Only one quantity was allowed to be different.

**Sara.** Can I still have a look myself?

## 1:35–2:14 · The original beside the copy

*Sara opens the two practice files.*

**Sammy.** Please do. Look at the numbers on lines four and ten.

**Sara.** One on both fourth lines. Three in the original and four in the new file on line ten.

**Sammy.** That’s what I wanted. Now imagine somebody put a new request at the top of the file. Would the fifth ticket still mean the same thing?

[Work through the example](../../../start/visitor-pick-c/08-save-selected.md) · [Previous episode](715-try-extra.md) · [Opening series](index.md)

[Next episode · Whose order is on the second line now?](717-moving-slip.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The second item has index 1. Returning to the first restores index 0.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-pick-c/08-save-selected.md) on screen.*
-->
