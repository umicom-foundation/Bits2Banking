<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/863-restore-cut.md

PURPOSE:
Demonstrate check_lines.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 863 · Why reserve four bytes for two digits?

[Step 3 · Validate complete lines before storing scores](../../../start/visitor-restore-c/03-restore-cut.md) · [Program and commands](../../../start/visitor-restore-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/check_lines/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, why reserve four bytes for two digits?”

**Sammy** “The format requires two digits and a newline. A successful fgets also appends a terminating zero.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/check_lines/step-3.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    for (size_t i = 0; i < 3; ++i) {
        char line[4];
        if (!fgets(line, sizeof line, in)) return 0;
~~~

**Sara** “Which of those four bytes actually come from the stream?”

**Sammy** “The two digits and the newline are input. The reader adds a zero to terminate the string. Point to the third position to check whether the newline arrived.”

## 1:00–1:40 · Work through the example

**Sammy** “Sketch a four-cell buffer for the first original line.”

*On @image1, use separate rows for the temporary and destination arrays. Leave the destination alone until the final check succeeds.*

## 1:40–2:10 · Check the answer

**Sara** “It contains 7, 2, the newline and the terminating zero.”

*Next question on @image1 · When should we inspect the buffer?*

*Leave the [written exercise](../../../start/visitor-restore-c/03-restore-cut.md) on screen.*

[Work through the example](../../../start/visitor-restore-c/03-restore-cut.md) · [Previous episode](862-restore-heading.md) · [Next episode](864-restore-twice.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “It says one row. Whose row?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# It says one row. Whose row?

**Episode 863** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Reject an unfinished second receipt while retaining the book that was open.

## 0:00–0:26 · A page ends abruptly

*Sara (@image5) unrolls a strip of paper at the Umicom desk. Sammy (@image2) reads from the top.*

**Sammy.** Forty-one. Dana. Two badges. Forty-two. Sam Lee. How many did Sam ask for?

**Sara.** That’s where the paper ends.

**Sammy.** Well, at least I’ve got Dana. Shall I put her on the screen?

**Sara.** Hang on. Jo was already there.

## 0:26–1:21 · Two lists with the same count

*Display @image1. Trace the centre box without moving Jo’s card.*

![The draft contains Dana when the next receipt fails. The current desk still contains Jo.](../../../assets/illustrations/visitor-restore/restore-cut-start.png)

**Sara.** You told me once to count the rows before and after a problem. There’s one row either way.

**Sammy.** That’s a very good observation. Can you show me how the program could be wrong and still tell us one?

**Sara.** If it took Jo out and put Dana in before it got to Sam.

**Sammy.** Exactly. So we’ll leave Dana in a draft for the moment. What do you want to check when the read stops?

**Sara.** I want Jo’s name back. And her number and quantity.

## 1:21–1:49 · The result

*Switch @image1 to the report. Point to Check copies.*

![The message asks for a quantity check. The original book still contains Jo.](../../../assets/illustrations/visitor-restore/restore-cut-result.png)

**Sammy.** Why is it asking us to check the copies?

**Sara.** The file stopped just where Sam’s quantity should be.

**Sammy.** Has it told you how many to put in?

**Sara.** No. It couldn’t possibly know.

## 1:49–2:09 · What we know

*Sara lines up the two paper slips.*

**Sara.** I’ll ask for the original page. You can leave Jo right where she is.

**Sammy.** Fair enough. We can read the complete order when the rest arrives.

[Work through the example](../../../start/visitor-restore-c/03-restore-cut.md) · [Previous episode](862-restore-heading.md) · [Next episode](864-restore-twice.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If even the last pair of digits is refused, check for the required final newline.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-restore-c/03-restore-cut.md) on screen.*

**Sammy** “Here’s a question for the next step. When should we inspect the buffer?”
-->
