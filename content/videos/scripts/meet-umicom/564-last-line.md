<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/564-last-line.md

PURPOSE:
Demonstrate read_scores.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 564 · Why replace the newline with zero?

[Step 8 · Read and validate three scores in C](../../../start/reading-input-c/08-last-line.md) · [Program and commands](../../../start/reading-input-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/read_scores/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, why replace the newline with zero?”

**Sammy** “A zero byte ends a C string. Replacing the newline leaves only the text before Enter for the conversion.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/read_scores/step-8.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        if (!newline) {
            puts("Long or unfinished line");
            return 1;
        }
        *newline = '\0';
        char *end;
        errno = 0;
~~~

**Adam** “Does that put the digit zero after the two?”

**Sammy** “The digit zero would change the number. Here we write the byte that ends a string. Follow the pointer to the old newline. The digits stay exactly where they were.”

## 1:00–1:40 · Work through the example

**Sammy** “Redraw the first four cells for 72 after this assignment.”

*On @image1, draw the input buffer. Show each digit, the newline and the terminating zero in separate cells. Pause before changing any byte.*

## 1:40–2:10 · Check the answer

**Adam** “The first two cells still contain digits. The third now ends the string.”

**Adam** “Why are there two zero bytes next to each other now?”

**Sammy** “The reader already wrote a zero after the newline. We have just written a second zero one place earlier. Reading the string stops at that earlier one.”

*Show this trace on @image1 after the answer.*

~~~text
Before     '7'  '2'  '\n'  '\0'      After     '7'  '2'  '\0'  '\0'
~~~

*Next question on @image1 · How does text become an integer?*

*Leave the [written exercise](../../../start/reading-input-c/08-last-line.md) on screen.*

[Work through the example](../../../start/reading-input-c/08-last-line.md) · [Previous episode](563-fresh-answer.md) · [Next episode](565-two-answers.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Does an empty line mean there’s nothing left to read?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Does an empty line mean there’s nothing left to read?

**Episode 564** · Target 2:28 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare an empty completed line, a final incomplete line and a read that returns no data.

## 0:00–0:34 · Two blank screens

*Islam (@image3) shows Sammy (@image2) two small files in the office editor.*

**Islam.** Can I ask you something? Both these files look empty. One gives me a message saying blank line. The other says no line. Which one’s right?

**Sammy.** Tell me how you made the first one.

**Islam.** Opened a new file, saved it.

**Sammy.** And the second?

**Islam.** I might have pressed Enter before I saved that one.

## 0:34–1:22 · Three samples

*Show @image1. Sammy places a blank slip of paper beside the middle example.*

![An empty file contains no bytes. A blank line holds a newline. East without Enter ends after t.](../../../assets/illustrations/visitor-input/last-line-start.png)

**Sammy.** Imagine I ask you to pass me the next slip from a pile. You give me a blank slip. What have I got?

**Islam.** A slip with nothing written on it.

**Sammy.** And if you’ve run out of slips altogether?

**Islam.** Then you’ve got nothing in your hand. So pressing Enter gave the program a line, even though I didn’t put any words on it.

**Sammy.** Exactly. Now look at the third example. Somebody typed East, then saved the file without a newline at the end.

## 1:22–2:10 · A last word

*Change @image1 to the three printed results. Islam points to East.*

![The three lines report No line, Blank line and Final text without Enter: East.](../../../assets/illustrations/visitor-input/last-line-result.png)

**Islam.** I thought you said we had to have a newline.

**Sammy.** For our desk we decided to wait for a complete answer. The reading function can still give us the letters it found before the file ended. If I were opening somebody’s notes, I’d certainly want to see that last word.

**Islam.** How do you know the file ended rather than something going wrong?

**Sammy.** We try to read. If we don’t get a line back, we check the error indicator before deciding there’s nothing more.

## 2:10–2:28 · One small experiment

*Islam puts the cursor after East in the practice sample.*

**Islam.** I’m going to add the newline and see which message changes.

**Sammy.** Good. Make a prediction first. We’re only changing one of those three samples.

[Work through the example](../../../start/reading-input-c/08-last-line.md) · [Previous episode](563-fresh-answer.md) · [Next episode](565-two-answers.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The sum is 178. The mean is about 59.33.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/reading-input-c/08-last-line.md) on screen.*

**Sammy** “Here’s a question for the next step. How does text become an integer?”

~~~c
        }
        char *newline = strchr(line, '\n');
        if (!newline) {
~~~
-->
