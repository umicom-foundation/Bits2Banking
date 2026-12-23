<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/816-field-format.md

PURPOSE:
Demonstrate compare_strings.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 816 · What does a zero comparison mean?

[Step 4 · Compare C strings by content](../../../start/visitor-fields-c/04-field-format.md) · [Program and commands](../../../start/visitor-fields-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/compare_strings/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, what does a zero comparison mean?”

**Sammy** “strcmp returns zero when both strings have the same contents. The equality expression converts that result to true.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/compare_strings/step-4.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    printf("Length %zu, storage %zu\n", strlen(a), sizeof a);
    printf("Equal: %d\n", strcmp(a, b) == 0);
    printf("Different: %d\n", strcmp(a, c) != 0);
~~~

**Islam** “Why does the screen say one if the comparison returned zero?”

**Sammy** “Read from the inside out. The function returns zero for equal strings. The expression then asks whether that result equals zero. The printed integer is the answer to that second question.”

## 1:00–1:40 · Work through the example

**Sammy** “Read the comparison result and the printed flag separately.”

*On @image1, draw separate arrays including the zero bytes. Mark the first differing position before revealing the comparison result.*

## 1:40–2:10 · Check the answer

**Islam** “The function returns zero and the flag prints as 1.”

*Next question on @image1 · Do I need to compare lengths first?*

*Leave the [written exercise](../../../start/visitor-fields-c/04-field-format.md) on screen.*

[Work through the example](../../../start/visitor-fields-c/04-field-format.md) · [Previous episode](815-field-space.md) · [Next episode](817-field-empty.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Are 05 and 5 the same order?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Are 05 and 5 the same order?

**Episode 816** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare decimal spelling with the value saved in the order.

## 0:00–0:37 · A two-digit column

*At the Umicom office, Sammy (@image2) and Sara (@image5) compare a printed visitor list with the desk screen.*

**Sara.** Hey Sammy, the list says zero five and the screen just says five. Have we lost a digit somewhere?

**Sammy.** If you were printing those badges, how many would you print?

**Sara.** Five. But I’d like to know whether the program actually read both digits.

**Sammy.** Good question. Let’s put the two versions side by side and try a third one as well.

## 0:37–1:11 · Look at the spelling

*Show the three fields on @image1. Let Sara point to the last box.*

![Five and zero five both represent five. Two zeros represent zero, outside the permitted range.](../../../assets/illustrations/visitor-fields/field-format-start.png)

**Sara.** Two zeros. Surely that one’s all digits as well?

**Sammy.** It is. There are two things we check. Can we read all the digits as a decimal number? And is the quantity between one and five?

**Sara.** So zero five is five. Zero zero is zero. That one’s too small.

## 1:11–1:41 · Compare the results

*Change @image1 to the three lines in PowerShell.*

![Five and zero five are accepted as five. Two zeros are refused and leave the previous two.](../../../assets/illustrations/visitor-fields/field-format-result.png)

**Sara.** Why is there a two at the end of the last line?

**Sammy.** That’s the quantity we started with each time. The last entry was refused so it stayed at two.

**Sara.** And both of the first two have saved five.

## 1:41–2:10 · Keep the original

*Sara places the list next to the monitor.*

**Sara.** Suppose somebody wants me to reproduce the list exactly as it arrived?

**Sammy.** Then keep the original text as well. If all I give you is the number five, you can’t tell how many zeros I put in front.

[Work through the example](../../../start/visitor-fields-c/04-field-format.md) · [Previous episode](815-field-space.md) · [Next episode](817-field-empty.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Draw separate arrays for the two copies of HI!. Keep the terminator visible. Make the edit only in the row labelled b.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-fields-c/04-field-format.md) on screen.*

**Sammy** “Here’s a question for the next step. Do I need to compare lengths first?”
-->
