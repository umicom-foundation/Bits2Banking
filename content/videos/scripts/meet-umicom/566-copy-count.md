<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/566-copy-count.md

PURPOSE:
Demonstrate read_scores.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 566 · Does a blank line count as zero?

[Step 10 · Read and validate three scores in C](../../../start/reading-input-c/10-copy-count.md) · [Program and commands](../../../start/reading-input-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/read_scores/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, does a blank line count as zero?”

**Sammy** “A blank answer contains no digits. The end pointer stays at the start, which is different from reading a zero digit.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/read_scores/step-10.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        long value = strtol(line, &end, 10);
        if (line == end || *end != '\0' || errno == ERANGE ||
            value < 0 || value > 100) {
~~~

**Islam** “If the function returns zero either way, how do I tell?”

**Sammy** “Watch where the end pointer lands. When you enter a zero, conversion moves past a digit. For an empty line, the pointer stays at the start. That’s the comparison on the left.”

## 1:00–1:40 · Work through the example

**Sammy** “Press Enter without a value and then enter 0.”

*On @image1, keep the entered text visible. Mark the first unconverted character and follow the checks in the order written.*

## 1:40–2:10 · Check the answer

**Islam** “The blank line repeats the question. Zero advances to the next one.”

**Islam** “Will the number on the prompt change if I just press Enter?”

**Sammy** “Watch the prompt on the next pass. It repeats after a blank reply. Entering the digit 0 instead supplies a valid score and advances the count.”

*Show this trace on @image1 after the answer.*

~~~text
Empty line → same prompt       0 → next prompt
~~~

*Next question on @image1 · What if I type a decimal point?*

*Leave the [written exercise](../../../start/reading-input-c/10-copy-count.md) on screen.*

[Work through the example](../../../start/reading-input-c/10-copy-count.md) · [Previous episode](565-two-answers.md) · [Next episode](567-confirm-badge.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Would you print two badges if I typed 2x?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Would you print two badges if I typed 2x?

**Episode 566** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check conversion, trailing text and the permitted range before assigning a count.

## 0:00–0:33 · A doubtful order

*Sammy (@image2) is stacking blank badges. Adam (@image4) reads an order over his shoulder.*

**Adam.** It says two. Shall I get you two blanks?

**Sammy.** Have another look at that line.

**Adam.** Two, then an X. I thought that meant two copies.

**Sammy.** It might. It could also be somebody halfway through changing their answer. Would you want the printer making that decision for them?

**Adam.** I’d probably ask them again.

## 0:33–1:22 · What follows the digits?

*Show @image1. Sammy points to the X, then to the second answer.*

![strtol finds a number in 2x but leaves x unread in the string. The valid string 02 has no remaining characters.](../../../assets/illustrations/visitor-input/copy-count-start.png)

**Sammy.** We’ve told the visitor we want a number between one and five, written in digits. The conversion gives us the number it could read. It also tells us where it stopped. Where would it stop in the first answer?

**Adam.** At the X.

**Sammy.** And in the second one?

**Adam.** Zero, two. It gets all the way to the end. Is that still two?

**Sammy.** Yes. We’ve asked for an ordinary decimal number. We allow a zero at the front. That’s a choice we made for this field.

## 1:22–1:47 · Give the visitor another chance

*Zoom in on @image1. Reveal the second prompt before the corrected reply.*

![2x triggers a second question. 02 is accepted as two copies.](../../../assets/illustrations/visitor-input/copy-count-result.png)

**Adam.** So the first answer gets a reminder. The second one gives us two copies.

**Sammy.** Exactly. Now suppose I type nine. Have I used anything other than digits?

**Adam.** No. But you can only have five. That’s another question altogether.

## 1:47–2:10 · Before switching on the printer

*Adam puts two blank badges beside the keyboard.*

**Adam.** First check you’ve read the whole answer. Then check whether we can do what they’ve asked for.

**Sammy.** And now you can get those two blanks.

**Adam.** They’re here. I was waiting for you to confirm.

[Work through the example](../../../start/reading-input-c/10-copy-count.md) · [Previous episode](565-two-answers.md) · [Next episode](567-confirm-badge.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Enter 72 on the first line. Keep 73 and 33 ready for the next two prompts. Give each value its own line so we can follow it from the keyboard into memory.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/reading-input-c/10-copy-count.md) on screen.*

**Sammy** “Here’s a question for the next step. What if I type a decimal point?”
-->
