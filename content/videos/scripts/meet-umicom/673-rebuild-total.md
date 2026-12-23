<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/673-rebuild-total.md

PURPOSE:
Demonstrate score_counts.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 673 · Why check both limits?

[Step 5 · Count occurrences in an array](../../../start/visitor-counts-c/05-rebuild-total.md) · [Program and commands](../../../start/visitor-counts-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/score_counts/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, why check both limits?”

**Sammy** “A score outside the allowed interval cannot index this table.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/score_counts/step-5.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        int value = scores[i];
        if (value < 0 || value > 100) return 1;
        ++frequency[value];
~~~

**Adam** “Couldn’t we check the range after we increment?”

**Sammy** “The increment already reads and writes an array element. If the score lies outside the allowed interval, that access would already be invalid. Check before using the score as an index.”

## 1:00–1:40 · Work through the example

**Sammy** “Replace the last input with 101.”

*On @image1, put the input row above the counter array. Use separate pointers for the input position and the counter selected by that value.*

## 1:40–2:10 · Check the answer

**Adam** “The program exits with status 1 before displaying the table.”

*Next question on @image1 · What happens on the second occurrence?*

*Leave the [written exercise](../../../start/visitor-counts-c/05-rebuild-total.md) on screen.*

[Work through the example](../../../start/visitor-counts-c/05-rebuild-total.md) · [Previous episode](672-request-bars.md) · [Next episode](674-mean-badges.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can we work out the total from the chart alone?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can we work out the total from the chart alone?

**Episode 673** · Target 2:04 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check the running count against a weighted frequency table.

## 0:00–0:32 · Seven marks at the printer

*In the office Islam (@image3) files the original slips. Adam (@image4) turns to Sammy (@image2).*

**Adam.** Sammy, the printer’s asking me how many blanks to load. Do we need to get those slips out again?

**Sammy.** Let’s see whether the chart will do. If you count the marks, what do you get?

**Adam.** Seven. I know that’s how many people asked. I need the number of badges.

## 0:32–1:06 · Give one row its value

*Zoom to @image1. Cover the right panel until Adam has added the two orders.*

![Sara asks for three and Amir asks for three. Three times two requests also gives six.](../../../assets/illustrations/visitor-counts/rebuild-total-start.png)

**Sammy.** Sara asked for three. So did Amir. That’s three plus three. Now look over here. There are two marks alongside three. How could I write that another way?

**Adam.** Three times two. Six.

**Islam.** And the one mark next to four is worth four badges all by itself.

**Sammy.** Go on then. Try the other rows.

## 1:06–1:31 · Put the two totals together

*Switch @image1 to the five products. Read down the right side.*

![The five groups contribute two, four, six, four and zero. Both totals are sixteen.](../../../assets/illustrations/visitor-counts/rebuild-total-result.png)

**Adam.** Two, four, six, four and zero. I get sixteen.

**Sammy.** Good. The program also added the quantities as it went through the slips. Compare the last two lines.

**Islam.** Both sixteen. Does that mean we’ve got everybody?

## 1:31–2:04 · A slip by the phone

*Sammy picks up an extra blank slip beside the office phone.*

**Sammy.** Suppose a request was still sitting here when we made the file. Would the two answers disagree?

**Adam.** No. Neither of them would include it.

**Sammy.** Exactly. So we still check that the seven slips on the desk match the seven requests in the file.

[Work through the example](../../../start/visitor-counts-c/05-rebuild-total.md) · [Previous episode](672-request-bars.md) · [Next episode](674-mean-badges.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The total of the three counters is four. The score 72 occurs twice.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-counts-c/05-rebuild-total.md) on screen.*

**Sammy** “Here’s a question for the next step. What happens on the second occurrence?”
-->
