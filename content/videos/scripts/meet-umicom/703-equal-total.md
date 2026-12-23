<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/703-equal-total.md

PURPOSE:
Demonstrate copy_array.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 703 · Does assignment copy the scores?

[Step 3 · Change a copy without changing the array](../../../start/visitor-amend-c/03-equal-total.md) · [Program and commands](../../../start/visitor-amend-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/copy_array/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, does assignment copy the scores?”

**Sammy** “C permits assignment between structures of the same type. This one contains its scores directly, so the new structure gets all three integer values.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/copy_array/step-3.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    const struct Scores original = {{72, 73, 33}};
    struct Scores copy = original;
    int *first = &copy.value[0];
~~~

**Sara** “Would the same thing happen with a pointer member?”

**Sammy** “A pointer member would copy an address. This declaration puts the actual array inside the structure, so initialising the second structure copies the integer values into its own storage.”

## 1:00–1:40 · Work through the example

**Sammy** “Draw a second box after the assignment. Write the values in both boxes before you follow the next line.”

*On @image1, keep the original and the copy side by side. Draw the pointer only to the selected member and pause after each write.*

## 1:40–2:10 · Check the answer

**Sara** “Both start with 72, 73 and 33. A member containing a pointer would copy the pointer value instead.”

*Next question on @image1 · What does the pointer refer to?*

*Leave the [written exercise](../../../start/visitor-amend-c/03-equal-total.md) on screen.*

[Work through the example](../../../start/visitor-amend-c/03-equal-total.md) · [Previous episode](702-target-copies.md) · [Next episode](704-propose-count.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How can two different orders both be right for the printer?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How can two different orders both be right for the printer?

**Episode 703** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare two different drafts whose badge totals are identical.

## 0:00–0:32 · A disagreement over fifteen

*Sara (@image5) brings a list to Islam (@image3) by the office printer. Sammy (@image2) walks over.*

**Sara.** I get fifteen. What did you get?

**Islam.** Fifteen as well. Except I’ve got four for ticket five and you’ve only got three.

**Sara.** That can’t be right. We started with the same list.

**Sammy.** I think I know what happened. Shall we put the two answers up on the screen?

## 0:32–1:10 · Hide the total

*Zoom to @image1. Sammy covers the bottom line of each panel.*

![The first proposal adds to ticket five. The second adds to ticket two. Both give fifteen badges.](../../../assets/illustrations/visitor-amend/equal-total-start.png)

**Sammy.** Sara, where did you put the extra badge?

**Sara.** I saw Sam Lee and I added one to the first order. Ticket two. Oh, there’s another Sam Lee.

**Islam.** I asked him for the number on his slip. He said five.

**Sammy.** How many badges did each of you add to the original fourteen?

**Sara.** One each. So of course we both got fifteen.

## 1:10–1:45 · Ask a more useful question

*Switch @image1 to PowerShell. Pause before revealing the bottom line.*

![The totals are both fifteen but ticket five has four on the first list and three on the other.](../../../assets/illustrations/visitor-amend/equal-total-result.png)

**Sammy.** The first two lines are useful if you’re buying blank badges. Which line would you want to see if you were the caller?

**Islam.** The last one. I want to know how many are going into my envelope.

**Sara.** I’d like to check ticket two as well. Somebody’s about to get a badge they didn’t ask for.

## 1:45–2:08 · Check the other envelope

*Sammy places both slips next to the printer.*

**Sammy.** Good idea. Change the last comparison to show ticket two. Write down what you expect to see on each side before you run the program.

[Work through the example](../../../start/visitor-amend-c/03-equal-total.md) · [Previous episode](702-target-copies.md) · [Next episode](704-propose-count.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If the two leading values become identical, check which row supplies the second assignment.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-amend-c/03-equal-total.md) on screen.*

**Sammy** “Here’s a question for the next step. What does the pointer refer to?”
-->
