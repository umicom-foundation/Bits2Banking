<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/818-field-range.md

PURPOSE:
Demonstrate compare_strings.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 818 · Which character is overwritten?

[Step 6 · Compare C strings by content](../../../start/visitor-fields-c/06-field-range.md) · [Program and commands](../../../start/visitor-fields-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/compare_strings/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, which character is overwritten?”

**Sammy** “Index one designates the second character. A single-quoted constant supplies one character value.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/compare_strings/step-6.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    printf("Different: %d\n", strcmp(a, c) != 0);
    b[1] = '!';
    printf("After change: %s %s\n", a, b);
~~~

**Sara** “Which character is at subscript one?”

**Sammy** “Start counting at zero under H. Move one step to the right. Replacing that character changes the contents of the second array while leaving its terminator where it was.”

## 1:00–1:40 · Work through the example

**Sammy** “Predict both strings after the assignment.”

*On @image1, draw separate arrays including the zero bytes. Mark the first differing position before revealing the comparison result.*

## 1:40–2:10 · Check the answer

**Sara** “The first string remains HI! and the second becomes H!!.”

*Next question on @image1 · Can a write change the visible length?*

*Leave the [written exercise](../../../start/visitor-fields-c/06-field-range.md) on screen.*

[Work through the example](../../../start/visitor-fields-c/06-field-range.md) · [Previous episode](817-field-empty.md) · [Next episode](819-field-retain.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How big is too big for C to read?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How big is too big for C to read?

**Episode 818** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish the limit of the C type from the limit set by the desk.

## 0:00–0:37 · Two meanings of too many

*At the Umicom office, Adam (@image4) shows Sammy (@image2) a long row of nines on a pad.*

**Adam.** Sammy, how many nines would I have to type before the computer said that’s too big?

**Sammy.** At our reception desk? One.

**Adam.** I knew you were going to say that. I mean too big for the computer to put in the variable.

**Sammy.** Ah, that’s a different question. Which type are we using to read the number?

**Adam.** A long.

## 0:37–1:15 · Make a number as text

*Zoom to @image1. Point at the largest long and then at the added zero.*

![Six fits a long but fails the desk rule. Appending a zero to LONG_MAX makes text too large for long.](../../../assets/illustrations/visitor-fields/field-range-start.png)

**Sammy.** C gives us a name for the largest number that type holds. It’s called LONG_MAX. Write that number down. Now put a zero after it.

**Adam.** That’s ten times bigger. How can we put it in the variable if it’s already full?

**Sammy.** We don’t. We make a line of text, just as though somebody had typed those digits.

## 1:15–1:42 · Check the conversion

*Switch @image1 to the range check in PowerShell.*

![A range error occurs. The desk refuses the number and keeps two.](../../../assets/illustrations/visitor-fields/field-range-result.png)

**Adam.** Beyond long, one. Does that mean it was too big?

**Sammy.** Yes. The conversion left a range error. We checked it straight away. Then our desk refused the entry and left the old quantity alone.

## 1:42–2:07 · Cover the zero

*Adam covers the last digit.*

**Adam.** If I take my extra zero away, it ought to fit.

**Sammy.** It should. Will the desk accept the order?

**Adam.** Still no. I think we’d need a much bigger office.

[Work through the example](../../../start/visitor-fields-c/06-field-range.md) · [Previous episode](817-field-empty.md) · [Next episode](819-field-retain.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If both arrays change in your version, check whether both names point into the same storage.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-fields-c/06-field-range.md) on screen.*

**Sammy** “Here’s a question for the next step. Can a write change the visible length?”
-->
