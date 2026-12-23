<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/815-field-space.md

PURPOSE:
Demonstrate compare_strings.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 815 · How much space does the string use?

[Step 3 · Compare C strings by content](../../../start/visitor-fields-c/03-field-space.md) · [Program and commands](../../../start/visitor-fields-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/compare_strings/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, how much space does the string use?”

**Sammy** “strlen counts the bytes before zero. sizeof here measures the complete array.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/compare_strings/step-3.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    char c[] = "BYE!";
    printf("Length %zu, storage %zu\n", strlen(a), sizeof a);
    printf("Equal: %d\n", strcmp(a, b) == 0);
~~~

**Sara** “Will giving the array more room make the string longer?”

**Sammy** “The initial text still has its first zero after the same characters. The size of the array measures the space reserved. The length function stops when it reaches that first zero.”

## 1:00–1:40 · Work through the example

**Sammy** “Give a an explicit capacity of 10 and leave the initialiser unchanged.”

*On @image1, draw separate arrays including the zero bytes. Mark the first differing position before revealing the comparison result.*

## 1:40–2:10 · Check the answer

**Sara** “The length is still 3. Storage grows to 10 bytes.”

*Next question on @image1 · What does a zero comparison mean?*

*Leave the [written exercise](../../../start/visitor-fields-c/03-field-space.md) on screen.*

[Work through the example](../../../start/visitor-fields-c/03-field-space.md) · [Previous episode](814-field-prefix.md) · [Next episode](816-field-format.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why can I type five but not paste it?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why can I type five but not paste it?

**Episode 815** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Reveal an extra character by showing the ends and length of a string.

## 0:00–0:35 · The same five

*Islam (@image3) asks Sammy (@image2) to watch her paste a quantity at an Umicom office desk.*

**Islam.** Look at this, Sammy. I type five and it works. I copy the five from this document and paste it in the same box. It refuses it.

**Sammy.** Let me see exactly what you copied.

**Islam.** Five. You can see it for yourself.

**Sammy.** I can see where it starts. I’d like to see where it ends.

## 0:35–1:15 · Draw the edges

*Zoom in on @image1. Align the two left brackets.*

![Five alone fills one byte. Adding a space before the closing bracket takes two bytes.](../../../assets/illustrations/visitor-fields/field-space-start.png)

**Sammy.** I’ve put a square bracket before each entry and another one immediately after it. Can you see anything different now?

**Islam.** The second bracket’s further over on the one I pasted. Have I picked up a space as well?

**Sammy.** Let’s ask C to count the bytes for us. In this example the five takes one byte and a space takes another.

## 1:15–1:48 · Read the lengths

*Switch @image1 to PowerShell and hold the pointer under the two lengths.*

![The typed five uses one byte and passes. Five with a space uses two and is refused.](../../../assets/illustrations/visitor-fields/field-space-result.png)

**Islam.** One byte for the one I typed. Two for the one I copied. There’s the space.

**Sammy.** And if you moved that space to the front of the five, how many bytes would you get?

**Islam.** Still two. But the gap would be against the first bracket.

## 1:48–2:11 · Try it again

*Islam selects only the digit.*

**Islam.** I’ve copied just the five now. That makes quite a difference.

**Sammy.** It does. Next time two entries look identical, give yourself a way of seeing both ends.

[Work through the example](../../../start/visitor-fields-c/03-field-space.md) · [Previous episode](814-field-prefix.md) · [Next episode](816-field-format.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If both arrays change in your version, check whether both names point into the same storage.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-fields-c/03-field-space.md) on screen.*

**Sammy** “Here’s a question for the next step. What does a zero comparison mean?”
-->
