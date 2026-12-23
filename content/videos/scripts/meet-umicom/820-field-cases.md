<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/820-field-cases.md

PURPOSE:
Demonstrate compare_strings.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 820 · Does a matching prefix prove equality?

[Step 8 · Compare C strings by content](../../../start/visitor-fields-c/08-field-cases.md) · [Program and commands](../../../start/visitor-fields-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/compare_strings/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, does a matching prefix prove equality?”

**Sammy** “The third argument limits the number of characters compared. One matching byte says nothing about the next byte.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/compare_strings/step-8.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    printf("After change: %s %s\n", a, b);
    printf("First byte equal: %d\n", strncmp(a, b, 1) == 0);
    return 0;
~~~

**Adam** “Why did a limit of one give us equality?”

**Sammy** “Only the first character was examined. Move the limit to two to include the position we changed. That result tells us about a longer prefix, still only up to the stated limit.”

## 1:00–1:40 · Work through the example

**Sammy** “Restore the original code. Change the comparison limit to two and adjust the printed label.”

*On @image1, draw separate arrays including the zero bytes. Mark the first differing position before revealing the comparison result.*

## 1:40–2:10 · Check the answer

**Adam** “The second bytes differ. The two-byte comparison gives a false equality flag.”

**Sammy** “If both arrays change in your version, check whether both names point into the same storage.”

*Leave the [written exercise](../../../start/visitor-fields-c/08-field-cases.md) on screen.*

[Work through the example](../../../start/visitor-fields-c/08-field-cases.md) · [Previous episode](819-field-retain.md) · [Next episode](821-line-first.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What should I put in a test case?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What should I put in a test case?

**Episode 820** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Combine text, starting state and both predictions in one readable case table.

## 0:00–0:28 · A note for tomorrow

*Islam (@image3) leaves a note on Sammy’s (@image2) keyboard at the Umicom office.*

**Sammy.** Morning, Islam. What does “try five again” mean?

**Islam.** Oh, I meant the five with the space after it.

**Sammy.** I’m glad you came in. I could have spent the morning typing five without that space.

**Islam.** I think I need a better note.

## 0:28–1:10 · Read one row

*Zoom to the highlighted case on @image1. Move along the row as Islam speaks.*

![The trailing space case starts at four, expects a refusal and keeps four.](../../../assets/illustrations/visitor-fields/field-cases-start.png)

**Islam.** Trailing space. That’s the name I’d give it. Then the actual text, five followed by a space. What are the last three numbers?

**Sammy.** What was on the order before you started?

**Islam.** Four. I want the program to refuse this edit, so zero. And I want my original four left alone. Four, zero, four.

**Sammy.** Perfect. That’s enough information for somebody else to repeat your check.

## 1:10–1:44 · Provoke a useful failure

*Switch @image1 to the two totals in PowerShell.*

![Eight input fields are checked with zero failures.](../../../assets/illustrations/visitor-fields/field-cases-result.png)

**Islam.** Eight checked. No failures. How do I know it bothered to compare that last four?

**Sammy.** In a separate copy change just that last prediction to five. Build it again. What would you like the report to tell you?

**Islam.** Trailing space. Expected zero and five, got zero and four.

## 1:44–2:08 · Leave a better note

*Islam folds the old note.*

**Sammy.** And once you’ve seen that?

**Islam.** I’ll put the prediction back and run all eight again. Tomorrow I’ll have a much better answer when you ask me which five.

[Work through the example](../../../start/visitor-fields-c/08-field-cases.md) · [Previous episode](819-field-retain.md) · [Opening series](index.md)

[Next episode · Where did the second byte go?](821-line-first.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “After the edit, the first characters are still equal. The entire strings differ.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-fields-c/08-field-cases.md) on screen.*
-->
