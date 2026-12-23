<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/702-target-copies.md

PURPOSE:
Demonstrate copy_array.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 702 · Why use two pairs of braces?

[Step 2 · Change a copy without changing the array](../../../start/visitor-amend-c/02-target-copies.md) · [Program and commands](../../../start/visitor-amend-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/copy_array/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, why use two pairs of braces?”

**Sammy** “The outer braces initialise the structure. The inner braces supply the three values of its array member. The word const tells the compiler we will only read this copy.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/copy_array/step-2.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
{
    const struct Scores original = {{72, 73, 33}};
    struct Scores copy = original;
~~~

**Adam** “Which brace belongs to the array?”

**Sammy** “The outside pair encloses the structure’s members. The inside pair supplies the elements of its array member. Read the last value by selecting that member and then element two.”

## 1:00–1:40 · Work through the example

**Sammy** “Point to the last number in the initialiser. Write the full expression that will read it later.”

*On @image1, keep the original and the copy side by side. Draw the pointer only to the selected member and pause after each write.*

## 1:40–2:10 · Check the answer

**Adam** “The expression original.value[2] reads 33. The index is two because the first cell is zero.”

*Next question on @image1 · Does assignment copy the scores?*

*Leave the [written exercise](../../../start/visitor-amend-c/02-target-copies.md) on screen.*

[Work through the example](../../../start/visitor-amend-c/02-target-copies.md) · [Previous episode](701-copy-request.md) · [Next episode](703-equal-total.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Do I have to change the code for every ticket?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Do I have to change the code for every ticket?

**Episode 702** · Target 2:05 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use the row returned by the ticket check as the only target of an edit.

## 0:00–0:38 · A new slip

*Adam (@image4) sits next to Sammy (@image2) in the Umicom office. He has ticket two in his hand.*

**Adam.** Sammy, if this person comes in tomorrow, will you go back into the program and change all those fours to ones?

**Sammy.** I hope you don’t change all of them. One of those fours tells me how many badges I’m ordering.

**Adam.** Oh, that’s right. The other four was the position of ticket five.

**Sammy.** Let’s see if we can get rid of the guesswork.

## 0:38–1:13 · Follow the selected row

*Zoom to @image1. Adam reads the three boxes slowly.*

![Choose ticket five, get row four and use it in the draft.](../../../assets/illustrations/visitor-amend/target-copies-start.png)

**Adam.** We give the function the name and the number on the slip. It tells us the row.

**Sammy.** Exactly. That answer goes into a variable I’ve called row. We use it to pick the request in the draft. Now look where I put the assignment.

**Adam.** Just before the loop. I thought the loop was for changing the orders.

## 1:13–1:38 · Read both requests

*Switch @image1 to the two arrows on the terminal.*

![Ticket two stays at one. Ticket five goes from three to four.](../../../assets/illustrations/visitor-amend/target-copies-result.png)

**Sammy.** What do you see?

**Adam.** Ticket two stayed at one and ticket five went up to four.

**Sammy.** We needed one assignment to change the order. I wanted to see both requests afterwards. That’s what the loop does.

## 1:38–2:05 · Try Adam’s slip

*Adam places ticket two next to the keyboard.*

**Adam.** So if I change the number in the question to two, we’ll still print both?

**Sammy.** Yes. Leave the quantity alone for now. Tell me which arrow should change this time, then try it.

[Work through the example](../../../start/visitor-amend-c/02-target-copies.md) · [Previous episode](701-copy-request.md) · [Next episode](703-equal-total.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The copy changes from 72, 73, 33 to 73, 72, 33. The original stays in order.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-amend-c/02-target-copies.md) on screen.*

**Sammy** “Here’s a question for the next step. Does assignment copy the scores?”
-->
