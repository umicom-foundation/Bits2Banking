<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/713-reverse-slips.md

PURPOSE:
Demonstrate select_index.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 713 · How can I distinguish equal labels?

[Step 5 · Select a position in GTK](../../../start/visitor-pick-c/05-reverse-slips.md) · [Program and commands](../../../start/visitor-pick-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/select_index/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, how can I distinguish equal labels?”

**Sammy** “A label describes what you see. An index identifies one entry in this list.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/select_index/step-5.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    (void)property;
    guint pos = gtk_drop_down_get_selected(GTK_DROP_DOWN(source));
    if (pos == GTK_INVALID_LIST_POSITION) {
~~~

**Adam** “Why can I see the same number at two different positions?”

**Sammy** “The menu stores separate entries even when their text is identical. The selected position identifies which entry you chose. Reading the displayed text alone loses that distinction.”

## 1:00–1:40 · Work through the example

**Sammy** “Replace the second label with 72. Choose the first 72 and then the second.”

*On @image1, open the list and point to each label in order. Compare the selected text with the zero-based position below it.*

## 1:40–2:10 · Check the answer

**Adam** “The displayed digits stay the same. The index changes from 0 to 1.”

*Next question on @image1 · Can a selection be absent?*

*Leave the [written exercise](../../../start/visitor-pick-c/05-reverse-slips.md) on screen.*

[Work through the example](../../../start/visitor-pick-c/05-reverse-slips.md) · [Previous episode](712-file-shortlist.md) · [Next episode](714-hold-ticket.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “If my name moves up, does my ticket change?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# If my name moves up, does my ticket change?

**Episode 713** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Rebuild the position list with the labels and discard an earlier selection.

## 0:00–0:38 · Recent orders first

*Islam (@image3) asks Sammy (@image2) to look at the office monitor.*

**Islam.** Sammy, can you put the last request at the top? Most of my calls are about the last person I spoke to.

**Sammy.** Certainly. I’ll ask you to do me a favour first. Choose ticket five. What number do you see next to the name?

**Islam.** Three copies.

**Sammy.** Good. Remember that. We’ll use it to check the answer after we turn the list round.

## 0:38–1:13 · Watch the lower line

*Zoom to @image1. Islam points to the second choice.*

![The lower row is ticket five with three copies. Reverse order is available.](../../../assets/illustrations/visitor-pick/reverse-slips-start.png)

**Islam.** It’s the lower line at the moment. What would happen if you just swapped the two labels?

**Sammy.** The names would look right. But when you clicked the first line the program might go straight back to ticket two. What else do I need to change?

**Islam.** The note you kept about where to find the original request.

## 1:13–1:48 · Look up the top line

*Switch @image1 to the reversed list. Islam points to the new top row.*

![The top line now holds ticket five. The reply still says Ticket 5 has 3.](../../../assets/illustrations/visitor-pick/reverse-slips-result.png)

**Sammy.** Exactly. We make a fresh list of positions as we put the labels back. I’ve also asked you to choose again.

**Islam.** Ticket five is on top. Click. Three copies. Good.

**Sammy.** Where would you find Nura if you opened the original file now?

**Islam.** Still right at the beginning. We’ve only changed what we’re showing here.

## 1:48–2:08 · One more turn

*Sammy lets Islam reverse the list again.*

**Sammy.** Try ticket two this time. Does it still bring up one badge, whichever way round you read the list?

[Work through the example](../../../start/visitor-pick-c/05-reverse-slips.md) · [Previous episode](712-file-shortlist.md) · [Next episode](714-hold-ticket.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The second item has index 1. Returning to the first restores index 0.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-pick-c/05-reverse-slips.md) on screen.*

**Sammy** “Here’s a question for the next step. Can a selection be absent?”
-->
