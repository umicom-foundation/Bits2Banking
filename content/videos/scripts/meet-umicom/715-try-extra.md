<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/715-try-extra.md

PURPOSE:
Demonstrate select_index.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 715 · What does the middle argument describe?

[Step 7 · Select a position in GTK](../../../start/visitor-pick-c/07-try-extra.md) · [Program and commands](../../../start/visitor-pick-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/select_index/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, what does the middle argument describe?”

**Sammy** “Notification passes the object, a description of the property and our extra data. Here we already know which property to read.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/select_index/step-7.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c

static void changed(GObject *source, GParamSpec *property, gpointer data)
{
~~~

**Islam** “Does the middle parameter contain the score?”

**Sammy** “It describes the property that sent the notification. This function already knows which property it watches. It reads the selection from the first argument and updates the label through the last.”

## 1:00–1:40 · Work through the example

**Sammy** “Trace the three parameters into the function. Identify the one deliberately ignored.”

*On @image1, open the list and point to each label in order. Compare the selected text with the zero-based position below it.*

## 1:40–2:10 · Check the answer

**Islam** “The property parameter is unused. The source supplies the position and data points to the label.”

*Next question on @image1 · Will the index stay with a score if I reorder the list?*

*Leave the [written exercise](../../../start/visitor-pick-c/07-try-extra.md) on screen.*

[Work through the example](../../../start/visitor-pick-c/07-try-extra.md) · [Previous episode](714-hold-ticket.md) · [Next episode](716-save-selected.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why does the list still show three?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why does the list still show three?

**Episode 715** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Prepare a checked draft while keeping both original quantities visible.

## 0:00–0:36 · A number that seems out of date

*Islam (@image3) calls Sammy (@image2) over to the visitor desk.*

**Islam.** Sammy, I’m looking at two different numbers for the same order. Did I forget to press something?

**Sammy.** Tell me what you did.

**Islam.** I chose ticket five. It said three. The caller wanted one more, so I clicked Try one more.

**Sammy.** And now you’ve got a four appearing underneath. Let’s see where those two numbers came from.

## 0:36–1:13 · Work out the proposal

*Zoom to @image1. Islam traces the change with her finger.*

![Ticket five has three. Adding one makes four. A proposal does not write to the file.](../../../assets/illustrations/visitor-pick/try-extra-start.png)

**Sammy.** If we agree to this, how many badges should Sam receive?

**Islam.** Four. But I’d like to know what he had in the first place.

**Sammy.** That’s why I’ve left the original figure beside his name. The program’s made a second list in memory and put the four in there.

**Islam.** So I can read both figures to him without opening anything else.

## 1:13–1:40 · Check the arrow in words

*Switch @image1 to the message showing three to four.*

![The highlighted ticket still shows three. The proposed change underneath says Ticket 5: 3 to 4.](../../../assets/illustrations/visitor-pick/try-extra-result.png)

**Islam.** Ticket five, three to four. Right. If I cancel, will the next person start at four?

**Sammy.** Try it. Cancel. Choose the same ticket again. We always begin with the order we loaded from the file.

**Islam.** There’s the three again.

## 1:40–2:10 · One more than the limit

*Sammy writes five on a spare slip.*

**Sammy.** Suppose the visitor already had five. Would you still offer to make it six?

**Islam.** No. Five’s the most we can do on one request.

**Sammy.** Good. Try that with the practice file before you let anybody save a change.

[Work through the example](../../../start/visitor-pick-c/07-try-extra.md) · [Previous episode](714-hold-ticket.md) · [Next episode](716-save-selected.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Open the list and move from 72 to 73. Read the selected position below the list. Switch back to 72.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-pick-c/07-try-extra.md) on screen.*

**Sammy** “Here’s a question for the next step. Will the index stay with a score if I reorder the list?”
-->
