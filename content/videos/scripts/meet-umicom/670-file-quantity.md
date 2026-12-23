<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/670-file-quantity.md

PURPOSE:
Demonstrate score_counts.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 670 · Why reserve a hundred and one counters?

[Step 2 · Count occurrences in an array](../../../start/visitor-counts-c/02-file-quantity.md) · [Program and commands](../../../start/visitor-counts-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/score_counts/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, why reserve a hundred and one counters?”

**Sammy** “Both zero and one hundred need a slot.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/score_counts/step-2.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    const int scores[] = {72, 73, 33, 72};
    unsigned frequency[101] = {0};
    for (size_t i = 0; i < sizeof scores / sizeof scores[0]; ++i) {
~~~

**Adam** “Why isn’t an array of a hundred elements enough?”

**Sammy** “With a hundred elements the largest legal index is ninety-nine. We want the score itself to select a counter, including a score of a hundred. Leave space for zero as well.”

## 1:00–1:40 · Work through the example

**Sammy** “Mark the first and last index.”

*On @image1, put the input row above the counter array. Use separate pointers for the input position and the counter selected by that value.*

## 1:40–2:10 · Check the answer

**Adam** “The valid positions run from 0 to 100.”

*Next question on @image1 · Which counters begin at zero?*

*Leave the [written exercise](../../../start/visitor-counts-c/02-file-quantity.md) on screen.*

[Work through the example](../../../start/visitor-counts-c/02-file-quantity.md) · [Previous episode](669-count-copies.md) · [Next episode](671-quantity-groups.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which request took us into double figures?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which request took us into double figures?

**Episode 670** · Target 2:05 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read the occupied rows of a desk and print a running copy count.

## 0:00–0:32 · A number without a name

*Sara (@image5) brings a handwritten total to Sammy (@image2) at the office terminal.*

**Sara.** Hey Sammy, I get fifteen. Islam gets sixteen. We’ve both counted twice.

**Sammy.** Are you going to count the whole lot a third time?

**Sara.** I was hoping you’d do it.

**Sammy.** I’ll tell you what. Write down your answer after each person. I’ll ask the computer to do the same.

## 0:32–1:07 · Read one pair together

*Zoom to @image1. Sammy draws a bracket beside the first two lines.*

![The first two lines give Islam Ali and two copies. That pair goes into row zero. The visible ticket number is one.](../../../assets/illustrations/visitor-counts/file-quantity-start.png)

**Sammy.** Here’s Islam Ali. How many people is that?

**Sara.** One. It’s her full name.

**Sammy.** Exactly. That whole line is her name. The next line is the quantity. We keep those together in the first row. You’ll see a zero in the code and ticket one on the screen.

**Sara.** And the next two lines belong to me.

## 1:07–1:32 · Find the first difference

*Change @image1 to the seven names. Sara lines up her paper with the monitor.*

![Ali Hassan adds four to the previous six. The last row brings the total to sixteen.](../../../assets/illustrations/visitor-counts/file-quantity-result.png)

**Sara.** Two, five, six. Wait. I’ve got nine for Ali Hassan and you’ve got ten.

**Sammy.** How many did you carry forward from Alina?

**Sara.** Six. I added three for Ali. His slip says four. There’s the missing badge.

## 1:32–2:05 · Make a smaller change

*Sammy points to the second row on the paper.*

**Sammy.** Suppose you change your own order from three to two. Where should our answers first change?

**Sara.** At my name. Islam should still have two.

**Sammy.** Try that in the practice file. If the very first answer changes, you’ll know which pair of lines to check.

[Work through the example](../../../start/visitor-counts-c/02-file-quantity.md) · [Previous episode](669-count-copies.md) · [Next episode](671-quantity-groups.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The total of the three counters is four. The score 72 occurs twice.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-counts-c/02-file-quantity.md) on screen.*

**Sammy** “Here’s a question for the next step. Which counters begin at zero?”
-->
