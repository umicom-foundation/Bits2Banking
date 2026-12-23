<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/822-line-blank.md

PURPOSE:
Demonstrate line_end.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 822 · Why can five bytes hold only four input bytes?

[Step 2 · Recognise the end of an input line](../../../start/visitor-lines-c/02-line-blank.md) · [Program and commands](../../../start/visitor-lines-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/line_end/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, why can five bytes hold only four input bytes?”

**Sammy** “A successful fgets terminates the stored text with zero. One cell must remain available for it.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/line_end/step-2.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
             fseek(in, 0L, SEEK_SET) == 0;
    char line[5];
    while (ok && fgets(line, sizeof line, in)) {
~~~

**Adam** “Does the zero come from the file?”

**Sammy** “The reader supplies that zero to finish the string. Four input bytes can fit in the five-element buffer. The extra space lets the next operation treat the result as a C string.”

## 1:00–1:40 · Work through the example

**Sammy** “Map the first read into five cells.”

*On @image1, show the five buffer cells. Keep any separate lookahead byte outside those cells and mark where the string ends.*

## 1:40–2:10 · Check the answer

**Adam** “The three letters or symbols, newline and zero fill the buffer.”

*Next question on @image1 · How do we find a newline?*

*Leave the [written exercise](../../../start/visitor-lines-c/02-line-blank.md) on screen.*

[Work through the example](../../../start/visitor-lines-c/02-line-blank.md) · [Previous episode](821-line-first.md) · [Next episode](823-line-last.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Does a blank line mean we’re finished?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Does a blank line mean we’re finished?

**Episode 822** · Target 2:05 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish a complete empty line from the absence of another answer.

## 0:00–0:34 · A missing visitor

*Islam (@image3) opens a visitor file beside Sammy (@image2) in the Umicom office.*

**Islam.** Sammy, can you check this for me? I know there’s an order for four in here. The first entry’s blank and I nearly stopped reading.

**Sammy.** It’s easy to do. Let’s see whether the program would have made the same mistake.

**Islam.** If we get an empty answer back, how can we tell there’s anything else?

## 0:34–1:14 · Draw a separate line

*Zoom to @image1. Cover the second and third rows.*

![A line feed alone produces a complete empty answer. Reading beyond the second line reports end of input.](../../../assets/illustrations/visitor-lines/line-blank-start.png)

**Sammy.** What’s the very first thing in our file?

**Islam.** A line feed. There’s nothing before it.

**Sammy.** Exactly. We’ve reached the end of a line. Have we reached the end of the file?

**Islam.** No. There’s my four, followed by another line feed.

**Sammy.** So let’s ask the reader three times. Twice for the two lines we can see, then once more.

## 1:14–1:38 · Listen to the result

*Change @image1 to PowerShell. Pause at the first pair of empty brackets.*

![The first line is complete and empty, the second is four, and the third read reaches the end.](../../../assets/illustrations/visitor-lines/line-blank-result.png)

**Islam.** The first one actually says complete. There’s nothing between the brackets.

**Sammy.** Right. Now read the second one.

**Islam.** Complete, four. And only the third one says end of input.

## 1:38–2:05 · Keep the next order

*Islam marks a space on the printed list.*

**Sammy.** If our form needs a quantity, what should we do about that first line?

**Islam.** Tell the visitor it was blank. But I’ll keep reading the file. I don’t want to lose the next person’s order.

[Work through the example](../../../start/visitor-lines-c/02-line-blank.md) · [Previous episode](821-line-first.md) · [Next episode](823-line-last.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The first buffer holds the newline. The second buffer needs another read to determine where the line ends.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-lines-c/02-line-blank.md) on screen.*

**Sammy** “Here’s a question for the next step. How do we find a newline?”
-->
