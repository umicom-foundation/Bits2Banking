<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/709-slip-window.md

PURPOSE:
Demonstrate select_index.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 709 · Why are the scores in quotes?

[Step 1 · Select a position in GTK](../../../start/visitor-pick-c/01-slip-window.md) · [Program and commands](../../../start/visitor-pick-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/select_index/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, why are the scores in quotes?”

**Sammy** “Open the list and move from 72 to 73. Read the selected position below the list. Switch back to 72.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/select_index/step-1.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    GtkWidget *box = gtk_box_new(GTK_ORIENTATION_VERTICAL, 12);
    const char *items[] = {"72", "73", "33", NULL};
    GtkWidget *menu = gtk_drop_down_new_from_strings(items);
~~~

**Islam** “Is the last entry in the array another choice?”

**Sammy** “The last entry is a null pointer. It marks the end of the list supplied to GTK. The earlier entries are pointers to the text that appears in the menu.”

## 1:00–1:40 · Work through the example

**Sammy** “Count the labels before NULL. Open the list and compare the order.”

*On @image1, open the list and point to each label in order. Compare the selected text with the zero-based position below it.*

## 1:40–2:10 · Check the answer

**Islam** “There are three choices. NULL does not appear as a fourth option.”

*Next question on @image1 · How do the strings become choices?*

*Leave the [written exercise](../../../start/visitor-pick-c/01-slip-window.md) on screen.*

[Work through the example](../../../start/visitor-pick-c/01-slip-window.md) · [Previous episode](708-confirmed-ticket.md) · [Next episode](710-selected-slip.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which line would you click?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which line would you click?

**Episode 709** · Target 2:04 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Show two fixed ticket labels and allow one selection at a time.

## 0:00–0:38 · A familiar pair of names

*Sammy (@image2) turns the office monitor towards Islam (@image3). Adam (@image4) is holding two printed slips.*

**Sammy.** Islam, will you bring up Sam Lee’s request for me?

**Islam.** Which Sam Lee?

**Sammy.** That’s exactly the question I was hoping you’d ask. Adam, which slip did the caller give you?

**Adam.** Number five. He says he can remember asking for three badges.

**Islam.** Good. I’d like both those details on the screen. If you just gave me the name twice I’d be guessing.

## 0:38–1:07 · Read before clicking

*Zoom to @image1. Islam follows the second line from left to right with her finger.*

![Two lines show Sam Lee with tickets two and five. The second line says Copies 3.](../../../assets/illustrations/visitor-pick/slip-window-start.png)

**Islam.** Here’s the number five, then the name, then three copies. That’s the one I want.

**Sammy.** Right. This first little program has those words written directly into it. We’ll use a file later. For now we’re just watching what happens to the line you choose.

## 1:07–1:39 · Choose a different line

*Switch @image1 to the highlighted second line.*

![Ticket five is highlighted. Ticket two stays visible without a highlight.](../../../assets/illustrations/visitor-pick/slip-window-result.png)

**Adam.** If I click the other one now, will it leave both highlighted?

**Sammy.** Try it. We told GTK that we want to choose one request at a time.

**Adam.** The highlight’s moved up. The other name’s still there.

**Sammy.** Yes. You haven’t taken anybody off the list. You’ve just changed your mind.

## 1:39–2:04 · Check what was saved

*Islam closes the example and opens it again.*

**Islam.** Has the caller’s order changed at all?

**Sammy.** No. So far we can point at a request. Next I’d like the program to tell us which one we pointed at.

[Work through the example](../../../start/visitor-pick-c/01-slip-window.md) · [Previous episode](708-confirmed-ticket.md) · [Next episode](710-selected-slip.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Each string supplies a label. The final null pointer marks the end of the list.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-pick-c/01-slip-window.md) on screen.*

**Sammy** “Here’s a question for the next step. How do the strings become choices?”
-->
