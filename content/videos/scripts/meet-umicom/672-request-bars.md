<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/672-request-bars.md

PURPOSE:
Demonstrate score_counts.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 672 · How does an input become an index?

[Step 4 · Count occurrences in an array](../../../start/visitor-counts-c/04-request-bars.md) · [Program and commands](../../../start/visitor-counts-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/score_counts/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, how does an input become an index?”

**Sammy** “The loop counter selects a score. The score selects the counter to update.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/score_counts/step-4.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    for (size_t i = 0; i < sizeof scores / sizeof scores[0]; ++i) {
        int value = scores[i];
        if (value < 0 || value > 100) return 1;
~~~

**Islam** “Is the position I’m reading the position I’m counting at?”

**Sammy** “First use the loop index to pick an input. Now look at the value you just picked. After the range check, that value selects a different array, the counters.”

## 1:00–1:40 · Work through the example

**Sammy** “Trace the final input position.”

*On @image1, put the input row above the counter array. Use separate pointers for the input position and the counter selected by that value.*

## 1:40–2:10 · Check the answer

**Islam** “Index 3 contains 72. Counter 72 is selected.”

*Next question on @image1 · Why check both limits?*

*Leave the [written exercise](../../../start/visitor-counts-c/04-request-bars.md) on screen.*

[Work through the example](../../../start/visitor-counts-c/04-request-bars.md) · [Previous episode](671-quantity-groups.md) · [Next episode](673-rebuild-total.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What does one mark on a chart stand for?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What does one mark on a chart stand for?

**Episode 672** · Target 2:02 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Print one mark for each request in a frequency table.

## 0:00–0:32 · A chart with the key covered

*Sammy (@image2) covers the heading on the office monitor. Sara (@image5) looks over his shoulder.*

**Sammy.** Sara, have a look at this line. It says four, then there’s one little mark. What do you think I’m trying to tell you?

**Sara.** I’d be guessing. Is it four requests and one badge or one request and four badges?

**Sammy.** That’s a very good reason for putting the heading back.

## 0:32–1:03 · Give the marks a meaning

*Zoom to @image1. Sara points at the names under three copies.*

![Two requests for three produce two marks. One request for four produces one mark. Five has no marks.](../../../assets/illustrations/visitor-counts/request-bars-start.png)

**Sara.** Here I am with Amir. We both ordered three, so that’s two requests.

**Sammy.** Exactly. I’ll put two marks alongside three. How about four?

**Sara.** Just Ali Hassan. One mark. And I’d leave the next one blank.

**Sammy.** Keep the five on there, though. It tells me we checked it.

## 1:03–1:34 · Read across the rows

*Switch @image1 to the PowerShell window. Sammy traces the first row from left to right.*

![The first three lines each have two marks. Four has one mark and five has zero.](../../../assets/illustrations/visitor-counts/request-bars-result.png)

**Sammy.** One loop decides which line we’re printing. Inside that loop is a second one. It prints a mark for every request in that group.

**Sara.** And for five it goes straight to the number in brackets?

**Sammy.** Yes. The first time it checks, there’s nothing to print in the bar.

## 1:34–2:02 · Leave a clue for the next person

*Sara reaches for the keyboard.*

**Sara.** Could I use stars instead?

**Sammy.** Of course. Change the character in the program, then change the key above the chart as well. I’d like the next person to answer my question without having to guess.

[Work through the example](../../../start/visitor-counts-c/04-request-bars.md) · [Previous episode](671-quantity-groups.md) · [Next episode](673-rebuild-total.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Put one mark beside the score for each occurrence in the input. Read the marks back in increasing order of score.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-counts-c/04-request-bars.md) on screen.*

**Sammy** “Here’s a question for the next step. Why check both limits?”
-->
