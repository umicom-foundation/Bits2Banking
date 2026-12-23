<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/584-file-queue.md

PURPOSE:
Demonstrate text_fields.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 584 · How long can a complete line be?

[Step 4 · Read a line of text from a file](../../../start/visitor-files-c/04-file-queue.md) · [Program and commands](../../../start/visitor-files-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/text_fields/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, how long can a complete line be?”

**Sammy** “Leave room for the newline and the terminating zero.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/text_fields/step-4.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
             fseek(f, 0L, SEEK_SET) == 0;
    char text[16];
    while (ok && fgets(text, sizeof text, f)) {
~~~

**Islam** “How many places do the line endings use?”

**Sammy** “For this exercise, reserve one array element for the newline read from the stream and another for the zero supplied by the reader. Both have to fit in the sixteen elements.”

## 1:00–1:40 · Work through the example

**Sammy** “Subtract those two bytes from the capacity.”

*On @image1, show the temporary stream above the text array. Mark the current stream position and the terminator in the array separately.*

## 1:40–2:10 · Check the answer

**Islam** “Fourteen text bytes can precede the newline.”

*Next question on @image1 · Does the second read append to the first?*

*Leave the [written exercise](../../../start/visitor-files-c/04-file-queue.md) on screen.*

[Work through the example](../../../start/visitor-files-c/04-file-queue.md) · [Previous episode](583-first-pair.md) · [Next episode](585-locate-answer.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Two visitors. How many badges should I prepare?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Two visitors. How many badges should I prepare?

**Episode 584** · Target 2:06 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use a bounded loop to distinguish the number of accepted requests from the number of badges.

## 0:00–0:30 · An order for the desk

*Sammy (@image2) puts a small stack of blank badges beside Adam (@image4).*

**Sammy.** Adam, give me a hand please. We've got two visitors coming in. How many badges do you reckon we'll need?

**Adam.** Two. Wait, I know what you're going to say. How many did they ask for?

**Sammy.** I'm glad you asked. Have a look at the list Sara sent us.

## 0:30–1:18 · Keep the two counts apart

*Zoom to @image1. Cover the last panel while Adam works through the first request.*

![After Islam there is one request for two badges. After Sara there are two requests for five badges.](../../../assets/illustrations/visitor-files/file-queue-start.png)

**Sammy.** Islam Ali would like two copies. How many requests have you dealt with?

**Adam.** One request, two badges.

**Sammy.** Good. Sara would like three. What happens to your first number?

**Adam.** It goes up by one because I've only dealt with one more request.

**Sammy.** And the second?

**Adam.** I add three to the two I've got already. That's five badges.

**Sammy.** Exactly. Look at the two lines in the middle of the loop. One adds a single request. The other adds whatever quantity we just read.

## 1:18–1:42 · Read the last two lines

*Switch to @image1. Adam separates five blanks from the stack.*

![Two requests are displayed. The badge total is five.](../../../assets/illustrations/visitor-files/file-queue-result.png)

**Adam.** There's my five. Does the program need to keep everybody's name to do that?

**Sammy.** For this total, no. Once we've shown a request and included its quantity we can use the same space for the next one.

## 1:42–2:06 · An incomplete list

*Sammy turns the last badge over and writes 3x on the back.*

**Sammy.** Now suppose that's what the last line says. Should I give you a final total?

**Adam.** No. Tell me which bit to check first.

**Sammy.** Fair enough. Let's get the program to give us the line number.

[Work through the example](../../../start/visitor-files-c/04-file-queue.md) · [Previous episode](583-first-pair.md) · [Next episode](585-locate-answer.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Draw the two lines exactly as entered. Mark the newline after each. Now count the visible characters without those two separators.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-files-c/04-file-queue.md) on screen.*

**Sammy** “Here’s a question for the next step. Does the second read append to the first?”
-->
