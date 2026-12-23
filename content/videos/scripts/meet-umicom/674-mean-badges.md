<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/674-mean-badges.md

PURPOSE:
Demonstrate score_counts.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 674 · What happens on the second occurrence?

[Step 6 · Count occurrences in an array](../../../start/visitor-counts-c/06-mean-badges.md) · [Program and commands](../../../start/visitor-counts-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/score_counts/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, what happens on the second occurrence?”

**Sammy** “The increment adds one to the existing count.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/score_counts/step-6.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        if (value < 0 || value > 100) return 1;
        ++frequency[value];
    }
~~~

**Sara** “Will the second occurrence overwrite the first count?”

**Sammy** “An increment uses the count already there. On the first visit it changes zero to one. The second visit starts with that one and adds another mark.”

## 1:00–1:40 · Work through the example

**Sammy** “Track both occurrences of 72.”

*On @image1, put the input row above the counter array. Use separate pointers for the input position and the counter selected by that value.*

## 1:40–2:10 · Check the answer

**Sara** “The counter changes from zero to one and then two.”

*Next question on @image1 · Why is the output in ascending order?*

*Leave the [written exercise](../../../start/visitor-counts-c/06-mean-badges.md) on screen.*

[Work through the example](../../../start/visitor-counts-c/06-mean-badges.md) · [Previous episode](673-rebuild-total.md) · [Next episode](675-popular-counts.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did C give me exactly two?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did C give me exactly two?

**Episode 674** · Target 2:04 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Convert one operand before division and handle an empty report.

## 0:00–0:34 · Two answers on a calculator

*Sara (@image5) brings a calculator to Sammy (@image2) at the Umicom office.*

**Sara.** Hey Sammy, I divided sixteen by seven and got a whole string of numbers. My program’s giving me two point zero zero. I even asked it for two decimal places.

**Sammy.** I believe you. Let’s see what you gave it to print.

**Sara.** Sixteen badges divided by seven requests. The answer goes into a double.

## 0:34–1:08 · Point to the brackets

*Zoom to @image1. Sammy outlines the division on the left before uncovering the conversion on the right.*

![Integer division produces two before the result is converted. Converting sixteen first produces a fractional quotient.](../../../assets/illustrations/visitor-counts/mean-badges-start.png)

**Sammy.** Here’s the interesting bit. On this side, both numbers are whole numbers when you divide them. Seven goes into sixteen twice. By the time you ask for a double, the fraction’s gone.

**Sara.** So move that conversion in front of the sixteen?

**Sammy.** Yes. Now we’re doing the division with a floating point number. Try it.

## 1:08–1:37 · Read all three lines

*Change @image1 to PowerShell. Pause over the first message.*

![The empty report prints a message. The two calculations on the full report display 2.00 and 2.29.](../../../assets/illustrations/visitor-counts/mean-badges-result.png)

**Sara.** No requests yet? Where did the file go?

**Sammy.** It’s still there. I gave the function an empty report first. I wanted to make sure we wouldn’t divide by zero.

**Sara.** Ah, the next two lines are for the file. There’s my two point two nine.

## 1:37–2:04 · Pick a useful example

*Sara writes fourteen underneath sixteen.*

**Sammy.** Now try fourteen divided by seven. Would you have spotted the mistake with those numbers?

**Sara.** Both calculations give exactly two.

**Sammy.** That’s why I picked sixteen. A remainder makes the difference visible.

[Work through the example](../../../start/visitor-counts-c/06-mean-badges.md) · [Previous episode](673-rebuild-total.md) · [Next episode](675-popular-counts.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If each counter reads one, check that you increment the old value.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-counts-c/06-mean-badges.md) on screen.*

**Sammy** “Here’s a question for the next step. Why is the output in ascending order?”
-->
