<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/675-popular-counts.md

PURPOSE:
Demonstrate score_counts.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 675 · Why is the output in ascending order?

[Step 7 · Count occurrences in an array](../../../start/visitor-counts-c/07-popular-counts.md) · [Program and commands](../../../start/visitor-counts-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/score_counts/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, why is the output in ascending order?”

**Sammy** “The second loop walks through counter indices in numerical order.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/score_counts/step-7.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    }
    for (int value = 0; value <= 100; ++value)
        if (frequency[value] != 0)
~~~

**Islam** “Did the program sort the input when I wasn’t looking?”

**Sammy** “Follow the variable in the printing loop. It visits possible scores in increasing order and looks up the count at each position. The original input stays in its original order.”

## 1:00–1:40 · Work through the example

**Sammy** “Exchange the first and last distinct input values.”

*On @image1, put the input row above the counter array. Use separate pointers for the input position and the counter selected by that value.*

## 1:40–2:10 · Check the answer

**Islam** “The printed order stays 33, 72, 73.”

*Next question on @image1 · Why are most counters invisible?*

*Leave the [written exercise](../../../start/visitor-counts-c/07-popular-counts.md) on screen.*

[Work through the example](../../../start/visitor-counts-c/07-popular-counts.md) · [Previous episode](674-mean-badges.md) · [Next episode](676-correct-quantity.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Who chose the most popular quantity?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Who chose the most popular quantity?

**Episode 675** · Target 2:06 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use two passes to print all quantities with the highest frequency.

## 0:00–0:31 · The biggest order

*Adam (@image4) sticks Ali Hassan’s slip on the office board. Islam (@image3) calls Sammy (@image2) over.*

**Adam.** I’ve found the winner. Ali asked for four. That’s the biggest order we’ve had today.

**Islam.** I asked you which quantity people chose most often.

**Adam.** Oh. That might be a different answer.

**Sammy.** Let’s keep Ali’s slip there for a moment. Cover the quantity labels on your chart.

## 0:31–1:07 · Measure the bars first

*Zoom to @image1. Sammy reads the five numbers and waits for Adam to choose the highest.*

![The highest number of marks is two. Quantities one, two and three all have two marks.](../../../assets/illustrations/visitor-counts/popular-counts-start.png)

**Sammy.** Two marks, two, two, one and none. How long is the longest bar?

**Adam.** Two marks.

**Sammy.** Now take your hand away. Which quantities have a bar that long?

**Adam.** One, two and three. I’d have missed a couple if I stopped at the first one.

**Islam.** So Ali placed the biggest order, and nobody else ordered that many.

## 1:07–1:36 · Make two trips across the chart

*Switch @image1 to the terminal. Islam points to the first two and then the second two.*

![Two is the highest frequency. The program lists one, two and three on separate lines.](../../../assets/illustrations/visitor-counts/popular-counts-result.png)

**Islam.** Why am I seeing two twice?

**Sammy.** The top one tells you how many people picked each winning quantity. The one in the list tells you what they asked for. We found the count first and then went back for every label that matched it.

## 1:36–2:06 · Break the tie

*Adam takes Alison’s slip from the board.*

**Adam.** If Alison asks for two instead of one, I’ll have three people asking for two.

**Sammy.** Good. Which number belongs at the top now?

**Adam.** Three. And only two goes underneath it.

**Sammy.** Try it and check both lines.

[Work through the example](../../../start/visitor-counts-c/07-popular-counts.md) · [Previous episode](674-mean-badges.md) · [Next episode](676-correct-quantity.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Put one mark beside the score for each occurrence in the input. Read the marks back in increasing order of score.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-counts-c/07-popular-counts.md) on screen.*

**Sammy** “Here’s a question for the next step. Why are most counters invisible?”
-->
