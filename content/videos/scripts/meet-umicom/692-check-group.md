<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/692-check-group.md

PURPOSE:
Demonstrate score_range.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 692 · How can I check both boundaries?

[Step 8 · Set the limits of a GTK control](../../../start/visitor-review-c/08-check-group.md) · [Program and commands](../../../start/visitor-review-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/score_range/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, how can I check both boundaries?”

**Sammy** “A useful boundary check includes a valid move towards the end and an attempted move beyond it. Check the lower limit separately.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/score_range/step-8.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c

static void display(GtkSpinButton *spin, gpointer data)
{
~~~

**Adam** “How do I separate a limit from a failed update?”

**Sammy** “Start one step inside the range. Watch the control and the label change together on the first step. At the limit another step in the same direction should leave both unchanged.”

## 1:00–1:40 · Work through the example

**Sammy** “Set 1, decrease twice, then set 99 and increase twice. Write down each displayed value.”

*On @image1, keep the number control and the result label visible together. Point to the signal connection before changing the control.*

## 1:40–2:10 · Check the answer

**Adam** “The first pair is 0 and 0. The second is 100 and 100. A control that wraps would give a different result.”

**Sammy** “Check that the label is connected before the initial value is set.”

*Leave the [written exercise](../../../start/visitor-review-c/08-check-group.md) on screen.*

[Work through the example](../../../start/visitor-review-c/08-check-group.md) · [Previous episode](691-save-group.md) · [Next episode](693-same-name.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What exactly did Save and check verify?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What exactly did Save and check verify?

**Episode 692** · Target 2:04 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Display independent outcomes for writing a file and checking its saved fields.

## 0:00–0:38 · One more question before closing

*At the Umicom office, Adam (@image4) sees a new button while Sammy (@image2) and Sara (@image5) look at the list.*

**Adam.** Hey Sammy, you’ve added two words to the save button. What are you checking?

**Sammy.** If you give me an order for three and I tell you I’ve written a file, would that answer your question?

**Adam.** I’d still want to open it and make sure I got three.

**Sara.** I’d want to check my order as well. You’re only supposed to be changing Alison’s.

## 0:38–1:15 · Follow the two operations

*Zoom to @image1. Sammy follows the diagram with his pen.*

![Save to checked.txt, reopen the new file and compare all names and quantities.](../../../assets/illustrations/visitor-review/check-group-start.png)

**Sammy.** Right. Once the writer tells us it’s finished, we read the new file into a fresh list. First we check how many requests came back. Then we go through the names and quantities together.

**Adam.** What happens if you can’t read it?

**Sammy.** I can tell you we saved a copy. I can’t tell you the orders match. You’ll get a different message.

## 1:15–1:36 · Look for the specific answer

*Switch @image1 to the checked report. Sara points at the message underneath.*

![The group total is eighteen. The confirmation says Checked every ticket.](../../../assets/illustrations/visitor-review/check-group-result.png)

**Sara.** Checked every ticket. Three for Alison, eighteen for the group.

**Adam.** So if I close this and save again, could it just check yesterday’s file and tell me everything’s fine?

## 1:36–2:04 · Try a repeat

*Sammy invites Adam to open the program again.*

**Sammy.** Good question. Choose a different quantity and try the same name. The writer should refuse to create it. We stop right there.

**Sara.** So you’ll never get a new confirmation just for finding the old file.

[Work through the example](../../../start/visitor-review-c/08-check-group.md) · [Previous episode](691-save-group.md) · [Opening series](index.md)

[Next episode · Which Sam Lee made the request?](693-same-name.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The value and label move together through 72, 73 and 72.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-review-c/08-check-group.md) on screen.*
-->
