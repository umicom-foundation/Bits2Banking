<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/710-selected-slip.md

PURPOSE:
Demonstrate select_index.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 710 · How do the strings become choices?

[Step 2 · Select a position in GTK](../../../start/visitor-pick-c/02-selected-slip.md) · [Program and commands](../../../start/visitor-pick-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/select_index/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, how do the strings become choices?”

**Sammy** “The constructor creates a drop-down with a model containing the strings. The widget shows one selection at a time.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/select_index/step-2.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    const char *items[] = {"72", "73", "33", NULL};
    GtkWidget *menu = gtk_drop_down_new_from_strings(items);
    GtkWidget *label = gtk_label_new("");
~~~

**Adam** “Why does the answer underneath look different from the item I chose?”

**Sammy** “The menu displays the string. The label reports its position. Read from the first item using zero and check the position of the item you chose.”

## 1:00–1:40 · Work through the example

**Sammy** “Open the menu and choose 33. Check the label below it.”

*On @image1, open the list and point to each label in order. Compare the selected text with the zero-based position below it.*

## 1:40–2:10 · Check the answer

**Adam** “You should see 33 and Index 2. Selecting an item leaves the source array alone.”

*Next question on @image1 · Why call the function at startup?*

*Leave the [written exercise](../../../start/visitor-pick-c/02-selected-slip.md) on screen.*

[Work through the example](../../../start/visitor-pick-c/02-selected-slip.md) · [Previous episode](709-slip-window.md) · [Next episode](711-clear-slip.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why does the second line say row one?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why does the second line say row one?

**Episode 710** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use the selected screen position to look up a printed ticket number.

## 0:00–0:38 · Three numbers appear

*Sara (@image5) waves Sammy (@image2) over to the office monitor.*

**Sara.** Sammy, can you help me explain this? I clicked the second line. It says row one and ticket five. I’ve somehow managed to get three different numbers out of one click.

**Sammy.** Let’s see if we can give each one a job. If I asked you which line to click, what would you tell me?

**Sara.** The second one. The one at the bottom.

## 0:38–1:15 · Write the positions underneath

*Zoom to @image1. Sammy draws two small boxes on paper beside the keyboard.*

![Position zero holds ticket two. Position one holds ticket five.](../../../assets/illustrations/visitor-pick/selected-slip-start.png)

**Sammy.** Put the two ticket numbers in those boxes, in the order you see them.

**Sara.** Two and five.

**Sammy.** If we’re asking the C array for those numbers, where do we start?

**Sara.** Zero. Oh, so I’d put zero under the two and one under the five.

**Sammy.** Exactly. That’s the position GTK gives back to us for the lower line.

## 1:15–1:49 · Read the reply

*Switch @image1 to the selected ticket. Sara reads the bottom message.*

![Ticket five is selected. The message reads Screen row 1, ticket 5.](../../../assets/illustrations/visitor-pick/selected-slip-result.png)

**Sara.** Screen row one, ticket five. Now I can see how the program got that answer.

**Sammy.** We gave it two printed numbers to look up. If you’re speaking to the caller, which one of those numbers would you ask him to confirm?

**Sara.** Five. He’s got no idea where I’ve put his name on my screen.

## 1:49–2:11 · Try the first choice

*Sammy covers the reply with a slip of paper.*

**Sammy.** Click the top line and tell me what it says before I move my hand.

**Sara.** Screen row zero. Ticket two. Let’s see.

[Work through the example](../../../start/visitor-pick-c/02-selected-slip.md) · [Previous episode](709-slip-window.md) · [Next episode](711-clear-slip.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The second item has index 1. Returning to the first restores index 0.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-pick-c/02-selected-slip.md) on screen.*

**Sammy** “Here’s a question for the next step. Why call the function at startup?”
-->
