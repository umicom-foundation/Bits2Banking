<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/714-hold-ticket.md

PURPOSE:
Demonstrate select_index.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 714 · Can a selection be absent?

[Step 6 · Select a position in GTK](../../../start/visitor-pick-c/06-hold-ticket.md) · [Program and commands](../../../start/visitor-pick-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/select_index/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, can a selection be absent?”

**Sammy** “GTK reserves a special value for the absence of a selection. Check for it before formatting an index.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/select_index/step-6.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    guint pos = gtk_drop_down_get_selected(GTK_DROP_DOWN(source));
    if (pos == GTK_INVALID_LIST_POSITION) {
        gtk_label_set_text(GTK_LABEL(data), "No selection");
~~~

**Sara** “Is zero the code for no selection?”

**Sammy** “Zero is the position of the first item. GTK reserves a separate value for an invalid position. Handle that value before trying to display an index.”

## 1:00–1:40 · Work through the example

**Sammy** “Use a list containing only the final NULL in a separate build.”

*On @image1, open the list and point to each label in order. Compare the selected text with the zero-based position below it.*

## 1:40–2:10 · Check the answer

**Sara** “The message is No selection. A large unsigned number would mean the special case reached the formatter.”

*Next question on @image1 · What does the middle argument describe?*

*Leave the [written exercise](../../../start/visitor-pick-c/06-hold-ticket.md) on screen.*

[Work through the example](../../../start/visitor-pick-c/06-hold-ticket.md) · [Previous episode](713-reverse-slips.md) · [Next episode](715-try-extra.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can somebody move my selection halfway through a call?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can somebody move my selection halfway through a call?

**Episode 714** · Target 2:02 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Separate choosing a request from reviewing a particular ticket.

## 0:00–0:33 · A hand reaches for the mouse

*Sara (@image5) reaches towards the office mouse while Adam (@image4) reads back a ticket. Sammy (@image2) pulls up a chair.*

**Adam.** Hang on, Sara. I’m still reading that one.

**Sara.** Sorry, I just wanted to see how many the other person asked for.

**Sammy.** You’ve given me a good example. If Adam’s halfway through checking ticket five, should a click take him straight to ticket two?

**Sara.** Probably best to let him finish first.

## 0:33–0:59 · Two things you can do

*Zoom to @image1. Adam points to Review.*

![Ticket five is selected. Review can be used and Cancel is unavailable.](../../../assets/illustrations/visitor-pick/hold-ticket-start.png)

**Sammy.** Right now Adam’s choosing. He can click either line. Once he’s found the one on the caller’s slip, I’d like him to choose Review.

**Adam.** I’m on ticket five. I’ll press it now.

**Sammy.** Sara, try the other line again.

## 0:59–1:37 · Hold the ticket still

*Switch @image1 to the review message.*

![The reply stays on ticket five. The list and Review are unavailable until Cancel is chosen.](../../../assets/illustrations/visitor-pick/hold-ticket-result.png)

**Sara.** It’s staying on five. And I can see Cancel is available now.

**Sammy.** Exactly. While we’re reviewing this request, the list won’t respond to another click. The program also remembers which step we’re in.

**Adam.** Does that mean nobody else on another computer could change the order?

**Sammy.** No. This only controls what we can do in this window. We’re practising on one local list.

## 1:37–2:02 · Let the next person choose

*Adam clicks Cancel and offers Sara the mouse.*

**Sara.** Now it’s asking me to choose again. I’ll take ticket two.

**Sammy.** Check the message. It should tell you there’s one badge on that order. We haven’t changed either quantity.

[Work through the example](../../../start/visitor-pick-c/06-hold-ticket.md) · [Previous episode](713-reverse-slips.md) · [Next episode](715-try-extra.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If the initial position is missing, check the direct call after connecting the signal.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-pick-c/06-hold-ticket.md) on screen.*

**Sammy** “Here’s a question for the next step. What does the middle argument describe?”
-->
