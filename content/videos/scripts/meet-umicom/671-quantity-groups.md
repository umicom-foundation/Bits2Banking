<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/671-quantity-groups.md

PURPOSE:
Demonstrate score_counts.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 671 · Which counters begin at zero?

[Step 3 · Count occurrences in an array](../../../start/visitor-counts-c/03-quantity-groups.md) · [Program and commands](../../../start/visitor-counts-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/score_counts/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, which counters begin at zero?”

**Sammy** “The first is explicitly zero. The remaining members are implicitly zero-initialised.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/score_counts/step-3.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    const int scores[] = {72, 73, 33, 72};
    unsigned frequency[101] = {0};
    for (size_t i = 0; i < sizeof scores / sizeof scores[0]; ++i) {
~~~

**Sara** “There’s only one zero between the braces. What fills the rest?”

**Sammy** “The first element gets the explicit initialiser. C supplies zero for the remaining integers in this initialised array. That rule matters when we add the first mark to a counter.”

## 1:00–1:40 · Work through the example

**Sammy** “Predict the contents before the first loop.”

*On @image1, put the input row above the counter array. Use separate pointers for the input position and the counter selected by that value.*

## 1:40–2:10 · Check the answer

**Sara** “All counts start at zero.”

*Next question on @image1 · How does an input become an index?*

*Leave the [written exercise](../../../start/visitor-counts-c/03-quantity-groups.md) on screen.*

[Work through the example](../../../start/visitor-counts-c/03-quantity-groups.md) · [Previous episode](670-file-quantity.md) · [Next episode](672-request-bars.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Where should I put the next mark?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Where should I put the next mark?

**Episode 671** · Target 2:03 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use a checked quantity as the position of a frequency counter.

## 0:00–0:27 · Two numbers on the same line

*Adam (@image4) has five columns drawn on a whiteboard in the office. Sammy (@image2) reads the requests. Islam (@image3) checks the board.*

**Sammy.** Aisha needs two badges. Go on, Adam. Show me what you’d do.

**Adam.** I’m tempted to put two marks under two.

**Islam.** You’ve only got one person asking, though.

**Sammy.** That’s why I picked Aisha. Look who’s already in that column.

## 0:27–1:00 · Watch the second column

*Zoom to @image1. Point at the highlighted row in the left table and then the right.*

![Before Aisha, positions one through four each have one mark. Afterwards only position two changes, from one to two.](../../../assets/illustrations/visitor-counts/quantity-groups-start.png)

**Adam.** Islam asked for two as well. So that first mark belongs to Islam.

**Sammy.** Right. Two tells you where to go. Once you get there, add one mark for Aisha. We call the number of marks the frequency. How often did somebody ask for two?

**Adam.** Twice. That means four badges between them.

## 1:00–1:33 · Check every column

*Switch @image1 to the terminal. Hold on the empty fifth group.*

![Quantities one, two and three occur twice each. Four occurs once. Five has no requests.](../../../assets/illustrations/visitor-counts/quantity-groups-result.png)

**Islam.** How come the program has six spaces if you’ve got five columns on the board?

**Sammy.** It starts counting positions at zero. I left zero empty. Now I can use a quantity of five to go straight to position five.

**Adam.** And we check the number first in case it doesn’t belong anywhere.

## 1:33–2:03 · Move a single mark

*Sammy hands Adam the last slip.*

**Sammy.** Amir asked for three. If he changes that to five, what moves?

**Adam.** One mark comes off three and goes under five. Same seven people.

**Sammy.** Exactly. Change that one line in the file and see if your chart agrees.

[Work through the example](../../../start/visitor-counts-c/03-quantity-groups.md) · [Previous episode](670-file-quantity.md) · [Next episode](672-request-bars.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If each counter reads one, check that you increment the old value.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-counts-c/03-quantity-groups.md) on screen.*

**Sammy** “Here’s a question for the next step. How does an input become an index?”
-->
