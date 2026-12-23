<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/614-save-positions.md

PURPOSE:
Demonstrate text_positions.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 614 · Where do I start counting?

[Step 2 · Use an index to read a search result](../../../start/visitor-results-c/02-save-positions.md) · [Program and commands](../../../start/visitor-results-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/text_positions/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, where do I start counting?”

**Sammy** “Place a zero under h. Each character uses one byte in this example. The comma and the space each use a position.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/text_positions/step-2.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
{
    const char text[] = "hello, world";
    const char *found = strchr(text, 'o');
~~~

**Adam** “How far apart are the two letters?”

**Sammy** “Put zero under h. Between the two o characters you pass a comma, a space and w. Count the moves from the first o until you land on the second one.”

## 1:00–1:40 · Work through the example

**Sammy** “Write the positions of both lowercase o characters before reading the output.”

*On @image1, show a single row of characters with zero-based positions. Keep the first and last matches on that same row and leave absent matches unmarked.*

## 1:40–2:10 · Check the answer

**Adam** “They are 4 and 8. The second result is at index 8 in the source.”

*Next question on @image1 · Does the search return a number?*

*Leave the [written exercise](../../../start/visitor-results-c/02-save-positions.md) on screen.*

[Work through the example](../../../start/visitor-results-c/02-save-positions.md) · [Previous episode](613-row-ticket.md) · [Next episode](615-choose-row.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Do we have to copy everybody’s name again?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Do we have to copy everybody’s name again?

**Episode 614** · Target 2:05 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Save the original array positions of matching names without moving or copying the names themselves.

## 0:00–0:39 · A blank sheet

*Adam (@image4) starts copying names onto a fresh page. Sammy (@image2) slides a much smaller slip of paper across the desk.*

**Adam.** Sammy, how am I going to get all these names on there?

**Sammy.** Don't write a single name. Can you tell me where to find Islam Ali on the list you've got?

**Adam.** Right at the top.

**Sammy.** Good. If we're counting the way C counts an array, what's her position?

**Adam.** Zero.

**Sammy.** Write that down. That's all I need to get back to her name.

## 0:39–1:19 · Make the shorter list

*Bring up @image1. Follow the three saved numbers while Adam writes on the slip.*

![Sara is skipped. Positions zero, two and three occupy the first three places of the result array.](../../../assets/illustrations/visitor-results/save-positions-start.png)

**Sammy.** I'm looking for the letters a, l, i. Who have we got next?

**Adam.** Sara. She doesn't have those letters together, so I'll skip her. Alina's at position two. Ali Hassan's at three.

**Sammy.** How many numbers have you written?

**Adam.** Three. Zero, two and three.

**Sammy.** That's our list of results. You've told me where each name lives, so we don't have to write any of those names out again.

## 1:19–1:46 · Follow one index

*Zoom to @image1 and point to the middle line.*

![The results contain indexes 0, 2 and 3. Row two points to Alina Noor.](../../../assets/illustrations/visitor-results/save-positions-result.png)

**Adam.** We've got a two on the left and another two in the middle.

**Sammy.** We have. But read the line underneath. Those numbers happen to agree here because we skipped one visitor and we're counting the two columns differently. What if everybody matched?

## 1:46–2:05 · Try a shorter question

*Adam points at the letter a in each name.*

**Adam.** If I just asked for an a, everyone on this sheet has one.

**Sammy.** Try that. Read the first row and see whether the two numbers still agree.

[Work through the example](../../../start/visitor-results-c/02-save-positions.md) · [Previous episode](613-row-ticket.md) · [Next episode](615-choose-row.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “o appears at 4 and 8. The difference is four positions.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-results-c/02-save-positions.md) on screen.*

**Sammy** “Here’s a question for the next step. Does the search return a number?”
-->
