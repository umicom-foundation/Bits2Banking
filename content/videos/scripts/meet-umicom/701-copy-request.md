<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/701-copy-request.md

PURPOSE:
Demonstrate copy_array.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 701 · Can a structure contain an array?

[Step 1 · Change a copy without changing the array](../../../start/visitor-amend-c/01-copy-request.md) · [Program and commands](../../../start/visitor-amend-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/copy_array/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, can a structure contain an array?”

**Sammy** “Write the three scores twice in two rows. Draw an arrow to the first cell of the copy. Follow the two assignments in order.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/copy_array/step-1.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c

struct Scores {
    int value[3];
~~~

**Islam** “Is the array stored separately from the structure?”

**Sammy** “Here the three integers are members of an array inside the object. Draw them inside the outline of the structure. That detail matters when we copy the object.”

## 1:00–1:40 · Work through the example

**Sammy** “Draw a box marked original. Inside it, label the three cells value[0], value[1] and value[2]. Fill in the scores.”

*On @image1, keep the original and the copy side by side. Draw the pointer only to the selected member and pause after each write.*

## 1:40–2:10 · Check the answer

**Islam** “The dot selects the array member. The brackets select one integer in that array.”

*Next question on @image1 · Why use two pairs of braces?*

*Leave the [written exercise](../../../start/visitor-amend-c/01-copy-request.md) on screen.*

[Work through the example](../../../start/visitor-amend-c/01-copy-request.md) · [Previous episode](700-ask-ticket.md) · [Next episode](702-target-copies.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “If I change the copy, what happens to the original?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# If I change the copy, what happens to the original?

**Episode 701** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Copy a desk with embedded request records before changing a quantity.

## 0:00–0:40 · Two sheets of paper

*Sammy (@image2) hands Islam (@image3) a sheet of visitor requests in the office.*

**Sammy.** Could you put another badge on ticket five, please?

**Islam.** Certainly. Before I do, do you want me to write on this? It’s the only list we’ve got.

**Sammy.** Good point. Let’s take a copy. Then if the caller changes his mind we’ll still know what he asked for the first time.

**Islam.** Is that what that line of C does? The one where you’ve written draft equals desk?

## 0:40–1:18 · Read the two lists

*Zoom to @image1. Islam puts a pencil next to the second quantity on the right.*

![The original has one and three copies. A draft has one and four copies. Only ticket five changes.](../../../assets/illustrations/visitor-amend/copy-request-start.png)

**Sammy.** Yes, with the way we’ve built this particular list. We kept each name and its quantity inside the desk. Copying that structure gives me a second set of rows.

**Islam.** What if I’d just written down where you keep the list?

**Sammy.** Then we’d both be going back to the same piece of paper. That’s why I look at what the structure actually contains.

## 1:18–1:45 · Change one quantity

*Switch @image1 to the two columns in PowerShell.*

![Ticket two remains at one copy. Ticket five has three on the original and four on the draft.](../../../assets/illustrations/visitor-amend/copy-request-result.png)

**Islam.** The first line reads one and one. The second reads three and four.

**Sammy.** Which number tells you the original is still there?

**Islam.** Three under Before. I can try five in the draft and still refer back to that three.

## 1:45–2:08 · A change of plan

*Sammy folds the second sheet and puts it aside.*

**Sammy.** Suppose Sam now says, leave it as it was. Which figures would you use?

**Islam.** The first column. I don’t have to remember what I changed.

[Work through the example](../../../start/visitor-amend-c/01-copy-request.md) · [Previous episode](700-ask-ticket.md) · [Next episode](702-target-copies.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The structure gives the three integers a single type and a single name. The array inside it still has three individual positions.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-amend-c/01-copy-request.md) on screen.*

**Sammy** “Here’s a question for the next step. Why use two pairs of braces?”
-->
