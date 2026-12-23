<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/824-line-capacity.md

PURPOSE:
Demonstrate line_end.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 824 · Why replace the newline?

[Step 4 · Recognise the end of an input line](../../../start/visitor-lines-c/04-line-capacity.md) · [Program and commands](../../../start/visitor-lines-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/line_end/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, why replace the newline?”

**Sammy** “The format writes its own line ending. Removing an existing newline prevents an extra blank line.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/line_end/step-4.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        if (line[n] == '\n') {
            line[n] = '\0';
            printf("Line: %s\n", line);
~~~

**Islam** “Why does the output gain a blank line when I leave the newline in place?”

**Sammy** “The string conversion writes the newline still in the text. Then the format supplies another one. Replacing the first with zero leaves the print statement in charge of line endings.”

## 1:00–1:40 · Work through the example

**Sammy** “Comment out just the replacement in your copy and inspect the first output line.”

*On @image1, show the five buffer cells. Keep any separate lookahead byte outside those cells and mark where the string ends.*

## 1:40–2:10 · Check the answer

**Islam** “A blank line appears after HI!. Restore the replacement.”

*Next question on @image1 · Does a full buffer mean the line is too long?*

*Leave the [written exercise](../../../start/visitor-lines-c/04-line-capacity.md) on screen.*

[Work through the example](../../../start/visitor-lines-c/04-line-capacity.md) · [Previous episode](823-line-last.md) · [Next episode](825-line-resume.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why won’t three digits fit in three bytes?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why won’t three digits fit in three bytes?

**Episode 824** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check exactly how much space a C string needs for its terminator.

## 0:00–0:34 · The spare place

*Sara (@image5) lines up three small squares on a pad at Sammy’s (@image2) desk in the Umicom office.*

**Sara.** Sammy, I’ve allowed three bytes. I’ve only put three digits in. Why is it telling me the answer’s too long?

**Sammy.** Let’s have a look at those three places. Would you write zero five for me?

**Sara.** There you are. That leaves one square.

**Sammy.** And how will a C function know where your string finishes?

## 0:34–1:14 · Fill all three places

*Show @image1. Follow the left column from the first digit down.*

![Zero five fits in three bytes including the terminator. Three digits would need a fourth place.](../../../assets/illustrations/visitor-lines/line-capacity-start.png)

**Sara.** We need that zero byte at the end. Hang on, I’ve already got a zero at the beginning.

**Sammy.** You’ve got the digit zero. You can see that one on a receipt. The zero byte I’m talking about marks the end of the string.

**Sara.** So my last square’s already taken. If I put another digit in front, I need a fourth square.

## 1:14–1:45 · Compare the results

*Change @image1 to the two lines from the reader.*

![Two digits are complete but three digits are too long for this array.](../../../assets/illustrations/visitor-lines/line-capacity-result.png)

**Sammy.** What did we get for two digits?

**Sara.** Complete. Three digits, too long. Do I need another place for the line feed as well?

**Sammy.** Our reader consumes it without putting it into your string. Four places will do for those three digits.

## 1:45–2:08 · Allow another byte

*Sara draws the fourth square.*

**Sara.** I’ll leave the input file just as it is and make the array bigger.

**Sammy.** Good. Remember to change your prediction for the second line as well.

[Work through the example](../../../start/visitor-lines-c/04-line-capacity.md) · [Previous episode](823-line-last.md) · [Next episode](825-line-resume.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Represent the newline by a small arrow and the string terminator by a zero. Place both in their own cells. Repeat with the second group of text.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-lines-c/04-line-capacity.md) on screen.*

**Sammy** “Here’s a question for the next step. Does a full buffer mean the line is too long?”
-->
