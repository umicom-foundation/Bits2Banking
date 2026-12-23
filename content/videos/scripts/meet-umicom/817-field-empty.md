<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/817-field-empty.md

PURPOSE:
Demonstrate compare_strings.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 817 · Do I need to compare lengths first?

[Step 5 · Compare C strings by content](../../../start/visitor-fields-c/05-field-empty.md) · [Program and commands](../../../start/visitor-fields-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/compare_strings/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, do I need to compare lengths first?”

**Sammy** “The first differing byte is enough to decide that two strings differ. The function can stop there.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/compare_strings/step-5.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    printf("Equal: %d\n", strcmp(a, b) == 0);
    printf("Different: %d\n", strcmp(a, c) != 0);
    b[1] = '!';
~~~

**Adam** “What if the first characters are already different?”

**Sammy** “That pair settles the comparison. The function needn’t find the length of either string first. If all the earlier characters match, the terminating zeros let it recognise the end.”

## 1:00–1:40 · Work through the example

**Sammy** “Compare HI! with BYE! from the left.”

*On @image1, draw separate arrays including the zero bytes. Mark the first differing position before revealing the comparison result.*

## 1:40–2:10 · Check the answer

**Adam** “H and B already differ. The nonzero result makes Different true.”

*Next question on @image1 · Which character is overwritten?*

*Leave the [written exercise](../../../start/visitor-fields-c/05-field-empty.md) on screen.*

[Work through the example](../../../start/visitor-fields-c/05-field-empty.md) · [Previous episode](816-field-format.md) · [Next episode](818-field-range.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Did they enter zero or leave it blank?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Did they enter zero or leave it blank?

**Episode 817** · Target 2:06 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Tell the difference between no digits and a converted zero.

## 0:00–0:37 · Two different replies

*Islam (@image3) asks Sammy (@image2) to read two draft messages at the Umicom office.*

**Islam.** Sammy, which message would you put on the form? “Please enter a quantity” or “Please enter at least one badge”?

**Sammy.** What did the visitor type?

**Islam.** That’s what I’m trying to find out. One person left the box empty and the other typed zero. When I converted the text, both answers came back as zero.

**Sammy.** Right. Have you got a pencil?

## 0:37–1:13 · Move past a digit

*Zoom in on @image1. Islam puts the pencil at the beginning of each example.*

![An empty string consumes no digits. Zero consumes one digit even though the number is zero.](../../../assets/illustrations/visitor-fields/field-empty-start.png)

**Sammy.** Move the pencil past the digits you’ve read in the first box.

**Islam.** I haven’t moved it. There’s nothing there.

**Sammy.** Now try the second one.

**Islam.** I’ve moved one place. Zero is still a digit.

**Sammy.** Exactly. The library function leaves us a way to compare where we started with where we stopped.

## 1:13–1:41 · Check the two columns

*Change @image1 to the two lines in PowerShell.*

![Both values are zero. Only the second row has a digit. Neither is accepted.](../../../assets/illustrations/visitor-fields/field-empty-result.png)

**Islam.** The value’s zero both times, but under digit I’ve got zero for the first one and one for the second.

**Sammy.** Did either order get through?

**Islam.** No. They’ve both been refused. But now I know why.

## 1:41–2:06 · Choose a message

*Islam separates her two notes.*

**Islam.** I’d ask the first person to enter a quantity. For the second person I’d show the permitted range.

**Sammy.** That’s much more useful than telling both of them something went wrong.

[Work through the example](../../../start/visitor-fields-c/05-field-empty.md) · [Previous episode](816-field-format.md) · [Next episode](818-field-range.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “After the edit, the first characters are still equal. The entire strings differ.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-fields-c/05-field-empty.md) on screen.*

**Sammy** “Here’s a question for the next step. Which character is overwritten?”
-->
