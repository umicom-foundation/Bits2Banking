<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/582-number-list.md

PURPOSE:
Demonstrate text_fields.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 582 · What separates two lines?

[Step 2 · Read a line of text from a file](../../../start/visitor-files-c/02-number-list.md) · [Program and commands](../../../start/visitor-files-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/text_fields/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, what separates two lines?”

**Sammy** “Each newline in the string ends one line of data.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/text_fields/step-2.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    if (!f) return 1;
    int ok = fputs("HI!\nBYE!\n", f) >= 0 &&
             fseek(f, 0L, SEEK_SET) == 0;
~~~

**Adam** “Do the quotation marks or the final zero go into the file?”

**Sammy** “The quotation marks delimit the literal in the source. The write stops before the string terminator. Each newline inside the literal is part of the text that gets written.”

## 1:00–1:40 · Work through the example

**Sammy** “Count the two separators.”

*On @image1, show the temporary stream above the text array. Mark the current stream position and the terminator in the array separately.*

## 1:40–2:10 · Check the answer

**Adam** “The second one follows BYE!.”

*Next question on @image1 · How can we read what we just wrote?*

*Leave the [written exercise](../../../start/visitor-files-c/02-number-list.md) on screen.*

[Work through the example](../../../start/visitor-files-c/02-number-list.md) · [Previous episode](581-open-list.md) · [Next episode](583-first-pair.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Have I added an empty line by mistake?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Have I added an empty line by mistake?

**Episode 582** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Count complete lines and make an empty answer visible without losing its position.

## 0:00–0:32 · The cursor is blinking

*Adam (@image4) points to the bottom of the editor. Sammy (@image2) stands beside him.*

**Adam.** Sammy, I thought there were four lines. Why am I on line five?

**Sammy.** Let me ask you something. What did you do straight after you typed the three?

**Adam.** Pressed Enter. You said we had to finish every answer.

**Sammy.** That's right. Leave it there. Let's look at what that one key did.

## 0:32–1:21 · Press Enter once

*Show @image1 and cover the right panel. Adam follows the arrow after the last digit.*

![One Enter after 3 ends line four. Pressing Enter once more adds a fifth, empty line.](../../../assets/illustrations/visitor-files/number-list-start.png)

**Sammy.** Read the answers out to me, one at a time.

**Adam.** Islam Ali. Two. Sara. Three.

**Sammy.** Good. That last Enter finished the line with the three. Your cursor's ready for the next answer. Now look over here. What did I press on this side?

**Adam.** Enter again. There's an arrow on a line all by itself.

**Sammy.** And that gives us an empty answer. It's difficult to see in a text editor, so I'm going to put a pair of brackets around every line the program reads.

## 1:21–1:42 · Look between the brackets

*Zoom to @image1. Sammy points to the four numbers on the left.*

![The program shows four bracketed lines. The fourth contains 3. There is no fifth answer.](../../../assets/illustrations/visitor-files/number-list-result.png)

**Adam.** Just the four. What would I see if I did press it again?

**Sammy.** You'd see a five and two brackets with nothing between them.

**Adam.** Couldn't we just ignore those?

## 1:42–2:12 · When a blank means something

*Sammy points between the first name and the number underneath.*

**Sammy.** Suppose that space was where somebody was meant to tell us how many badges they wanted. Would you want me to skip it and use the next person's name as a number?

**Adam.** No. I'd want to know the answer was missing.

**Sammy.** Precisely. Keep the line in its place.

[Work through the example](../../../start/visitor-files-c/02-number-list.md) · [Previous episode](581-open-list.md) · [Next episode](583-first-pair.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The first length is three and the second is four.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-files-c/02-number-list.md) on screen.*

**Sammy** “Here’s a question for the next step. How can we read what we just wrote?”
-->
