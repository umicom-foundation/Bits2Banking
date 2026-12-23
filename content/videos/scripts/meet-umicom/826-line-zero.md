<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/826-line-zero.md

PURPOSE:
Demonstrate line_end.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 826 · What happens without a final newline?

[Step 6 · Recognise the end of an input line](../../../start/visitor-lines-c/06-line-zero.md) · [Program and commands](../../../start/visitor-lines-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/line_end/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, what happens without a final newline?”

**Sammy** “After a clean end, the text already read still belongs to the last line. The error check runs first.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/line_end/step-6.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
            if (ferror(in)) { ok = 0; break; }
            if (c == EOF) printf("Final: %s\n", line);
            else if (c == '\n') printf("Line: %s\n", line);
~~~

**Sara** “Will a shorter final read be thrown away?”

**Sammy** “A successful read may give us the last few characters without a newline. This program accepts them when the extra read confirms a clean end. That’s a choice made by this reader.”

## 1:00–1:40 · Work through the example

**Sammy** “Use just HI! with no newline as the entire input.”

*On @image1, show the five buffer cells. Keep any separate lookahead byte outside those cells and mark where the string ends.*

## 1:40–2:10 · Check the answer

**Sara** “The program prints Final followed by HI!.”

*Next question on @image1 · What is the first length that cannot fit?*

*Leave the [written exercise](../../../start/visitor-lines-c/06-line-zero.md) on screen.*

[Work through the example](../../../start/visitor-lines-c/06-line-zero.md) · [Previous episode](825-line-resume.md) · [Next episode](827-line-priority.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which zero did the reader find?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which zero did the reader find?

**Episode 826** · Target 2:15 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Detect a zero byte inside the input and keep the following line usable.

## 0:00–0:37 · A strange file

*Adam (@image4) points to a line of C beside Sammy (@image2) at the Umicom office.*

**Adam.** Sammy, why have you put quotes round one zero and left them off the other? I thought you’d missed them, so I nearly put them back.

**Sammy.** I’m glad you asked. What do you expect to see when you press the zero key?

**Adam.** A zero, of course.

**Sammy.** That’s the one in quotes. The other one has quite a different job.

## 0:37–1:18 · Compare the two lines

*Zoom to the editor on @image1. Point at the bare zero after five.*

![The second line contains a numeric zero between five and x.](../../../assets/illustrations/visitor-lines/line-zero-start.png)

**Sammy.** Imagine we put that byte in the middle of a C string. How far would a function that prints strings get?

**Adam.** It would stop there. We’d see five. We wouldn’t see the x after it.

**Sammy.** Exactly. If we accepted just that five, we’d be using part of the visitor’s answer. Our reader looks at the bytes before it hands us a string.

## 1:18–1:53 · Read three results

*Change @image1 to the three lines in PowerShell.*

![Line one is complete. Line two contains a zero byte. Line three is complete.](../../../assets/illustrations/visitor-lines/line-zero-result.png)

**Adam.** The zero I could type gives a complete line. The one in the middle gives a zero byte error. The last line still comes through.

**Sammy.** Does complete mean I’m allowed to request zero badges?

**Adam.** No. It means you could read the text. We still have to check the quantity.

## 1:53–2:15 · Try the quotes

*Adam picks up the marked listing.*

**Sammy.** Now put those quotes in on a copy. What text would the reader see?

**Adam.** Five, zero, x. Readable, but I still wouldn’t print the badges.

[Work through the example](../../../start/visitor-lines-c/06-line-zero.md) · [Previous episode](825-line-resume.md) · [Next episode](827-line-priority.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If you see two blank lines, check which function is adding each newline.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-lines-c/06-line-zero.md) on screen.*

**Sammy** “Here’s a question for the next step. What is the first length that cannot fit?”
-->
