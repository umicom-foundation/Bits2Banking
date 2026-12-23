<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/814-field-prefix.md

PURPOSE:
Demonstrate compare_strings.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 814 · Do identical strings share an array?

[Step 2 · Compare C strings by content](../../../start/visitor-fields-c/02-field-prefix.md) · [Program and commands](../../../start/visitor-fields-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/compare_strings/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, do identical strings share an array?”

**Sammy** “These two declarations define separate writable objects. Both begin with the same contents.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/compare_strings/step-2.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    char a[] = "HI!";
    char b[] = "HI!";
    char c[] = "BYE!";
~~~

**Adam** “If both initialisers are identical, how can the strings change independently?”

**Sammy** “Each declaration creates its own writable array. Copy the same starting characters into two rows. When you reach the assignment, change only the row named on its left.”

## 1:00–1:40 · Work through the example

**Sammy** “Label the two rows a and b. Identify which row the later assignment names.”

*On @image1, draw separate arrays including the zero bytes. Mark the first differing position before revealing the comparison result.*

## 1:40–2:10 · Check the answer

**Adam** “Only the second row will be edited.”

*Next question on @image1 · How much space does the string use?*

*Leave the [written exercise](../../../start/visitor-fields-c/02-field-prefix.md) on screen.*

[Work through the example](../../../start/visitor-fields-c/02-field-prefix.md) · [Previous episode](813-field-answer.md) · [Next episode](815-field-space.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What happened to the x after the five?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What happened to the x after the five?

**Episode 814** · Target 2:13 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare the converted number with the text left over after conversion.

## 0:00–0:35 · An extra key

*Sara (@image5) brings a handwritten order to Sammy (@image2) in the Umicom office.*

**Sara.** Sammy, someone’s typed five and then an x. When I asked the computer what number it could read, it gave me five. Did it just throw the x away?

**Sammy.** It stopped reading the number when it got to the x. We can ask it to show us where it stopped.

**Sara.** How do you ask a function that?

## 0:35–1:11 · Keep the place

*Zoom to the editor on @image1. Point to end in the highlighted line.*

![The address of end lets strtol tell the caller where it stopped.](../../../assets/illustrations/visitor-fields/field-prefix-start.png)

**Sammy.** This library function is called strtol. Give it the text and a place to leave the address of the first character it couldn’t use. I’ve called that place end.

**Sara.** So if I look there I should see my x?

**Sammy.** Exactly. That ten at the end tells it we’re reading ordinary decimal numbers.

## 1:11–1:46 · See what remains

*Switch @image1 to the number and the text in brackets.*

![The conversion reads five, leaves x and the desk refuses the field without changing two.](../../../assets/illustrations/visitor-fields/field-prefix-result.png)

**Sara.** It’s got the five and it’s left the x between those brackets. Why does it say accepted zero underneath?

**Sammy.** Our desk needs the whole entry to be a quantity. We don’t want to guess what somebody meant by five x.

**Sara.** So the two we had before is still there.

## 1:46–2:13 · Try another suffix

*Sara writes kg after a five.*

**Sammy.** If we put two letters there instead, what would you see in the brackets?

**Sara.** Both letters. Let me try it, then I’ll try just the five and see whether the brackets come up empty.

[Work through the example](../../../start/visitor-fields-c/02-field-prefix.md) · [Previous episode](813-field-answer.md) · [Next episode](815-field-space.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “After the edit, the first characters are still equal. The entire strings differ.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-fields-c/02-field-prefix.md) on screen.*

**Sammy** “Here’s a question for the next step. How much space does the string use?”
-->
