<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/813-field-answer.md

PURPOSE:
Demonstrate compare_strings.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 813 · How is the text stored?

[Step 1 · Compare C strings by content](../../../start/visitor-fields-c/01-field-answer.md) · [Program and commands](../../../start/visitor-fields-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/compare_strings/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, how is the text stored?”

**Sammy** “Draw separate arrays for the two copies of HI!. Keep the terminator visible. Make the edit only in the row labelled b.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/compare_strings/step-1.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
{
    char a[] = "HI!";
    char b[] = "HI!";
~~~

**Islam** “Does the exclamation mark signal the end of the string?”

**Sammy** “It’s ordinary text. The following byte, with value zero, marks the end. Count the visible characters first and then include that extra byte when drawing the array.”

## 1:00–1:40 · Work through the example

**Sammy** “Draw the four cells of a. Mark the final byte.”

*On @image1, draw separate arrays including the zero bytes. Mark the first differing position before revealing the comparison result.*

## 1:40–2:10 · Check the answer

**Islam** “H, I and ! occupy three cells. The fourth holds zero.”

*Next question on @image1 · Do identical strings share an array?*

*Leave the [written exercise](../../../start/visitor-fields-c/01-field-answer.md) on screen.*

[Work through the example](../../../start/visitor-fields-c/01-field-answer.md) · [Previous episode](812-queue-recheck.md) · [Next episode](814-field-prefix.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did I ask for five and get one?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did I ask for five and get one?

**Episode 813** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check the acceptance flag separately from the quantity written by a function.

## 0:00–0:46 · A surprising answer

*At the Umicom office, Adam (@image4) turns his laptop towards Sammy (@image2).*

**Adam.** Sammy, your program’s done it again. I asked for five badges and it’s given me one.

**Sammy.** Have you checked the order itself?

**Adam.** No. I printed the answer that came back from the function. Look, one.

**Sammy.** All right. Suppose you ring reception and say, “Have you got my order for five?” What do you expect them to say?

**Adam.** Yes, hopefully.

**Sammy.** And how many badges do they have to make?

**Adam.** Five. Oh, are those two different answers?

## 0:46–1:21 · Two places to look

*Zoom to @image1. Cover the last box until Adam has read the middle one.*

![Text five goes into the function. It returns one and stores five in quantity.](../../../assets/illustrations/visitor-fields/field-answer-start.png)

**Sammy.** This one tells us the text was accepted. Now where do you think the number five has gone?

**Adam.** In that box marked quantity. Is that why we put the ampersand in front of it?

**Sammy.** Yes. We gave the function the address of the place where it could write the number.

## 1:21–1:51 · Check both

*Switch @image1 to PowerShell. Pause on each line.*

![Accepted is one, quantity is five and both answers agree.](../../../assets/illustrations/visitor-fields/field-answer-result.png)

**Adam.** Accepted one. Quantity five. That’s better.

**Sammy.** Imagine it had accepted the request and put four in that second box. Which of your checks would complain?

**Adam.** The second one. If I’d stopped at the first one, I’d never have noticed.

## 1:51–2:11 · Make a small experiment

*Adam writes four on a second slip.*

**Sammy.** Try requesting four and leave the prediction at five for a moment. Let’s see whether you can make that second message appear.

[Work through the example](../../../start/visitor-fields-c/01-field-answer.md) · [Previous episode](812-queue-recheck.md) · [Next episode](814-field-prefix.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The array initialiser stores one byte per ASCII character and adds a zero byte at the end.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-fields-c/01-field-answer.md) on screen.*

**Sammy** “Here’s a question for the next step. Do identical strings share an array?”
-->
