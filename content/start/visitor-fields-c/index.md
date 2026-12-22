<!--
Umicom Bits2Banking
File: content/start/visitor-fields-c/index.md

PURPOSE:
Introduce the chapter and connect the complete example to its guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare C strings by content

Distinguish array storage, string length and the first unequal character.

Draw separate arrays for the two copies of HI!. Keep the terminator visible. Make the edit only in the row labelled b.

[Prepare the program](00-practice.md) · [Download compare_strings.c](../../labs/native/c-workshop/compare_strings.c)

![Expected display of the original program](../../assets/illustrations/c-workshop/compare_strings/output.svg)

## Work through the program

Run the unchanged version first. Start each experiment from that version unless a step says otherwise.

1. [How is the text stored?](01-field-answer.md) · [Episode 813](../../videos/scripts/meet-umicom/813-field-answer.md)
2. [Do identical strings share an array?](02-field-prefix.md) · [Episode 814](../../videos/scripts/meet-umicom/814-field-prefix.md)
3. [How much space does the string use?](03-field-space.md) · [Episode 815](../../videos/scripts/meet-umicom/815-field-space.md)
4. [What does a zero comparison mean?](04-field-format.md) · [Episode 816](../../videos/scripts/meet-umicom/816-field-format.md)
5. [Do I need to compare lengths first?](05-field-empty.md) · [Episode 817](../../videos/scripts/meet-umicom/817-field-empty.md)
6. [Which character is overwritten?](06-field-range.md) · [Episode 818](../../videos/scripts/meet-umicom/818-field-range.md)
7. [Can a write change the visible length?](07-field-retain.md) · [Episode 819](../../videos/scripts/meet-umicom/819-field-retain.md)
8. [Does a matching prefix prove equality?](08-field-cases.md) · [Episode 820](../../videos/scripts/meet-umicom/820-field-cases.md)

## Review

After the edit, the first characters are still equal. The entire strings differ. If both arrays change in your version, check whether both names point into the same storage.

<!-- The original description is retained with the earlier lesson below.

Compare similar entries, check a conversion and find out whether a failed edit left the old order untouched.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Test the text in a C form field

A visitor types **5** into a box. Another types **05**. Someone else pastes **5** followed by a space. Should all three be accepted? Our program has a rule for the text it receives as well as a limit on the number of badges.

Use the same C function as the visitor register. See why a test can pass for the number five and fail for text that looks like five.

![Read the input as text, inspect the conversion, check the last character, test refusals, keep the previous count and combine the checks.](../../assets/illustrations/visitor-fields/fields-route.png)

[Prepare the three files](00-practice.md) · [Review the debugger examples](../visitor-debug-c/index.md)

## Read the whole field

- [1. Which answer did we test?](01-field-answer.md) · [Episode 813](../../videos/scripts/meet-umicom/813-field-answer.md)
- [2. Why did 5x look like five?](02-field-prefix.md) · [Episode 814](../../videos/scripts/meet-umicom/814-field-prefix.md)
- [3. Make a trailing space visible](03-field-space.md) · [Episode 815](../../videos/scripts/meet-umicom/815-field-space.md)
- [4. Does a leading zero change the order?](04-field-format.md) · [Episode 816](../../videos/scripts/meet-umicom/816-field-format.md)

### Test refusals and protect the old quantity

- [5. Is an empty answer the same as zero?](05-field-empty.md) · [Episode 817](../../videos/scripts/meet-umicom/817-field-empty.md)
- [6. How big is too big to convert?](06-field-range.md) · [Episode 818](../../videos/scripts/meet-umicom/818-field-range.md)
- [7. What should happen after a bad edit?](07-field-retain.md) · [Episode 819](../../videos/scripts/meet-umicom/819-field-retain.md)
- [8. Keep a named set of input checks](08-field-cases.md) · [Episode 820](../../videos/scripts/meet-umicom/820-field-cases.md)

## How did the text reach the field?

[Test a C line reader with small files](../visitor-lines-c/index.md). Trace an answer from a file, one byte at a time.

-->
