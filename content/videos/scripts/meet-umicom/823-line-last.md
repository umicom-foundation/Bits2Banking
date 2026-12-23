<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/823-line-last.md

PURPOSE:
Demonstrate line_end.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 823 · How do we find a newline?

[Step 3 · Recognise the end of an input line](../../../start/visitor-lines-c/03-line-last.md) · [Program and commands](../../../start/visitor-lines-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/line_end/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, how do we find a newline?”

**Sammy** “For this text input strcspn counts the bytes before the newline or the string terminator.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/line_end/step-3.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    while (ok && fgets(line, sizeof line, in)) {
        size_t n = strcspn(line, "\n");
        if (line[n] == '\n') {
~~~

**Sara** “What if the count takes me all the way to the end of the string?”

**Sammy** “Inspect the byte at that position. It can be a newline or the string’s terminating zero. Only the first means this read actually brought in the separator.”

## 1:00–1:40 · Work through the example

**Sammy** “Trace the function on each buffer. Assume the supplied text contains no embedded zero bytes.”

*On @image1, show the five buffer cells. Keep any separate lookahead byte outside those cells and mark where the string ends.*

## 1:40–2:10 · Check the answer

**Sara** “The first count is 3. The second is 4.”

*Next question on @image1 · Why replace the newline?*

*Leave the [written exercise](../../../start/visitor-lines-c/03-line-last.md) on screen.*

[Work through the example](../../../start/visitor-lines-c/03-line-last.md) · [Previous episode](822-line-blank.md) · [Next episode](824-line-capacity.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why was the last line unfinished?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why was the last line unfinished?

**Episode 823** · Target 2:05 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check the reader’s policy for an unfinished final answer.

## 0:00–0:31 · The final order

*At the Umicom office, Adam (@image4) points to the bottom of a text file on Sammy’s (@image2) monitor.*

**Adam.** Sammy, the computer says the last line’s unfinished. I can read it. It says five.

**Sammy.** I can read it as well. What comes after the five?

**Adam.** Nothing. It’s the last one.

**Sammy.** Let’s see what our reader is waiting for. There’s a small difference between those two lines.

## 0:31–1:12 · Follow the pencil

*Zoom to @image1. Adam moves a pencil over the two, the line feed and the five.*

![Two and a line feed form a complete line. A final five by itself is unfinished.](../../../assets/illustrations/visitor-lines/line-last-start.png)

**Adam.** The two has a line feed. The five hasn’t.

**Sammy.** That’s right. In this register we agreed that a line feed finishes an answer. Suppose the person sending the file got interrupted. Could we tell whether they’d finished typing the number?

**Adam.** No. There could be another digit coming.

**Sammy.** Exactly. Other programs may accept that last line. We’ve chosen to flag it here.

## 1:12–1:42 · Ask again

*Switch @image1 to the three results. Hold on the last two.*

![The first line is complete, the second is unfinished, and the next attempt reports end of input.](../../../assets/illustrations/visitor-lines/line-last-result.png)

**Adam.** First one complete. Second unfinished. Why did we ask again if we’d reached the end?

**Sammy.** Did the second call see anything before it reached the end?

**Adam.** Yes, the five. On the third call there was nothing left to read.

## 1:42–2:05 · Finish the answer

*Adam adds LF to a paper copy.*

**Adam.** I’m going to put the line feed in and give the file a different name.

**Sammy.** Good. Predict all three results before you start. Which one should change?

[Work through the example](../../../start/visitor-lines-c/03-line-last.md) · [Previous episode](822-line-blank.md) · [Next episode](824-line-capacity.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If you see two blank lines, check which function is adding each newline.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-lines-c/03-line-last.md) on screen.*

**Sammy** “Here’s a question for the next step. Why replace the newline?”
-->
