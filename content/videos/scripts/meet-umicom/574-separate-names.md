<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/574-separate-names.md

PURPOSE:
Demonstrate score_rows.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 574 · Which number labels the score?

[Step 2 · Store scores in an array of structures](../../../start/visitor-rows-c/02-separate-names.md) · [Program and commands](../../../start/visitor-rows-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/score_rows/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, which number labels the score?”

**Sammy** “The number field is a label starting at one.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/score_rows/step-2.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
struct score {
    unsigned number;
    int value;
~~~

**Adam** “Why do I see a two beside the seventy-three?”

**Sammy** “Read the declaration from the top. The first member is the number we print to identify the record. The second member holds the score. The array position is a separate number.”

## 1:00–1:40 · Work through the example

**Sammy** “Locate the label paired with 73.”

*On @image1, draw the number and value columns. Keep the saved row separate and mark the assignment before updating any displayed value.*

## 1:40–2:10 · Check the answer

**Adam** “The second pair starts with 2.”

*Next question on @image1 · What do the inner braces mean?*

*Leave the [written exercise](../../../start/visitor-rows-c/02-separate-names.md) on screen.*

[Work through the example](../../../start/visitor-rows-c/02-separate-names.md) · [Previous episode](573-shared-line.md) · [Next episode](575-badge-fields.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can we keep the first name this time?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can we keep the first name this time?

**Episode 574** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read two complete names into separate arrays and check their individual limits.

## 0:00–0:30 · Same visitors, same spelling

*Sammy (@image2) moves his chair over so Islam (@image3) can reach the keyboard.*

**Sammy.** Islam, do me a favour. Type exactly what you typed last time.

**Islam.** No changes? Even though we got the wrong answer?

**Sammy.** That's the idea. If I change the program and you change the names at the same time, it'll be harder for us to tell what fixed it.

## 0:30–1:13 · A place for each name

*Bring up @image1. Follow the top row from I through the end marker. Leave the second row in view.*

![The first array contains Islam and a zero byte. The second contains Sara and its own zero byte.](../../../assets/illustrations/visitor-rows/separate-names-start.png)

**Sammy.** Let's read the top line together. I, s, l, a, m. Five letters. What's that last little box doing there?

**Islam.** Does that tell the computer where my name ends?

**Sammy.** That's right. It's a zero byte. When we print your name as a string, that's where we stop. Now look underneath. We've given Sara a separate array.

**Islam.** And her name ends a little earlier than mine.

**Sammy.** Yes. Each one has its own end marker.

## 1:13–1:36 · Why the second read matters

*Zoom to @image1. Pause just after Sara is entered, then uncover the last two lines.*

![Badge 1 still reads Islam after Sara is entered for badge 2.](../../../assets/illustrations/visitor-rows/separate-names-result.png)

**Islam.** There we are. I've got my badge back.

**Sammy.** Now look at the two calls in your program. They're both using the same function. The important part is where we've asked it to put each answer.

## 1:36–2:09 · Try an empty answer

*Islam reaches for Enter. Sammy holds up the first badge.*

**Islam.** What happens if the second person walks away?

**Sammy.** Let's try that. Start again, type your full name and just press Enter on the second question.

**Islam.** I can still read my own name.

**Sammy.** Good. Now say you wanted two copies. How are we going to remember that those two copies belong to you?

[Work through the example](../../../start/visitor-rows-c/02-separate-names.md) · [Previous episode](573-shared-line.md) · [Next episode](575-badge-fields.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “After the edit two scores agree, but the original middle value is still available.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-rows-c/02-separate-names.md) on screen.*

**Sammy** “Here’s a question for the next step. What do the inner braces mean?”
-->
