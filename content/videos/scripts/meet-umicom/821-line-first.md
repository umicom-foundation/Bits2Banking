<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/821-line-first.md

PURPOSE:
Demonstrate line_end.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 821 · Where does the first line end?

[Step 1 · Recognise the end of an input line](../../../start/visitor-lines-c/01-line-first.md) · [Program and commands](../../../start/visitor-lines-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/line_end/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, where does the first line end?”

**Sammy** “Represent the newline by a small arrow and the string terminator by a zero. Place both in their own cells. Repeat with the second group of text.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/line_end/step-1.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    if (!in) return 1;
    int ok = fputs("HI!\nBYE!", in) >= 0 &&
             fseek(in, 0L, SEEK_SET) == 0;
~~~

**Islam** “Is the newline written as two characters because I can see a backslash and a letter?”

**Sammy** “In this C literal those two source characters describe one newline. Count it once when you trace this temporary binary stream. There’s no second newline after the final exclamation mark.”

## 1:00–1:40 · Work through the example

**Sammy** “Count the bytes in each group without the separator.”

*On @image1, show the five buffer cells. Keep any separate lookahead byte outside those cells and mark where the string ends.*

## 1:40–2:10 · Check the answer

**Islam** “HI! has three bytes and BYE! has four on an ASCII system.”

*Next question on @image1 · Why can five bytes hold only four input bytes?*

*Leave the [written exercise](../../../start/visitor-lines-c/01-line-first.md) on screen.*

[Work through the example](../../../start/visitor-lines-c/01-line-first.md) · [Previous episode](820-field-cases.md) · [Next episode](822-line-blank.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Where did the second byte go?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Where did the second byte go?

**Episode 821** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read one complete answer from a file and check that its line ending is consumed.

## 0:00–0:36 · One digit, two bytes

*At a terminal in the Umicom office, Sara (@image5) brings up a tiny file for Sammy (@image2).*

**Sara.** Sammy, this file’s only got a five in it. Why does it take two bytes? You told me a five takes one.

**Sammy.** I did. Did you do anything after typing the five?

**Sara.** I pressed Enter. Oh, does that go in the file as well?

**Sammy.** In the little file we’ve prepared, it does. Come and have a look.

## 0:36–1:16 · Read the file

*Zoom to @image1. Point to the digit and then to LF.*

![The file contains the digit five and a line feed. The reader supplies the string five.](../../../assets/illustrations/visitor-lines/line-first-start.png)

**Sammy.** That second byte is a line feed. It tells our reader we’ve come to the end of this answer.

**Sara.** Would it make any difference if we sent that along with the five to our quantity check?

**Sammy.** Remember what happened with the extra space? We want to hand over just the digits. Our line reader takes care of the line ending first.

## 1:16–1:46 · Count the text

*Change @image1 to PowerShell. Pause on the brackets.*

![One complete answer contains five, with a string length of one.](../../../assets/illustrations/visitor-lines/line-first-result.png)

**Sara.** Complete. Five between the brackets. Length one. Where’s that zero byte on your diagram come from?

**Sammy.** Our reader put it there to mark the end of the string in memory. The length tells us how many bytes come before that mark.

## 1:46–2:12 · Count again

*Sara draws another box before the five.*

**Sara.** So if I put a zero digit in front of my five, what will the length be?

**Sammy.** You tell me.

**Sara.** Two. And with the line feed, three bytes in this file.

[Work through the example](../../../start/visitor-lines-c/01-line-first.md) · [Previous episode](820-field-cases.md) · [Next episode](822-line-blank.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The embedded newline separates two groups of text. The second group ends at the file boundary.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-lines-c/01-line-first.md) on screen.*

**Sammy** “Here’s a question for the next step. Why can five bytes hold only four input bytes?”
-->
