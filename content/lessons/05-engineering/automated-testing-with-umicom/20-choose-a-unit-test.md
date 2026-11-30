<!--
Umicom Bits2Banking
File: content/lessons/05-engineering/automated-testing-with-umicom/20-choose-a-unit-test.md

PURPOSE:
Introduce a unit test using one fictional receipt format before any tool is needed.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Choose a unit test

A test answers a question about what a program does. To write one, you need an input, a rule and an expected result. The test runs the rule and compares what happened with what you expected.

A **unit test** checks one small piece of behaviour. An **integration test** checks how several pieces work together. Checking the format of a receipt number is a unit test. Opening a receipt from a saved file and showing it on screen involves several pieces working together.

## Start on paper

Imagine a receipt viewer that accepts identifiers such as `R042`. For this exercise, the rule is one uppercase `R` followed by exactly three digits. These are made-up identifiers. A valid format tells you the text is well formed. Looking up whether a receipt exists is a separate task.

1. Write `R042`, `R04` and `R0420` on paper.
2. For each line, check the first character, count the digits and write **accept** or **refuse**.
3. Try `r042` and `R4Z2`. Write down the reason for each answer.

| Input | Expected result | Reason |
| --- | --- | --- |
| `R042` | Accept | Uppercase `R` followed by three digits |
| `R04` | Refuse | Two digits |
| `R0420` | Refuse | Four digits |
| `r042` | Refuse | Lowercase letter |
| `R4Z2` | Refuse | `Z` is outside the digit range |

## See what will happen on the computer

~~~text
Give one input to the rule
          ↓
Read the result
          ↓
Compare actual and expected → match: pass
                           → differ: fail
~~~

**Check your understanding.** Would `R000` pass the format check? Yes. Zero is a digit in all three positions. Whether that receipt number was issued depends on the records held by the viewer.

The next lesson uses the same rule on your computer. Keep your written expectations so you can compare them with the test output.

[Course contents](index.md) · [Next lesson · Run a unit test on your computer](21-run-a-unit-test-on-your-computer.md) · [HTML edition](../../../courses/automated-testing-with-umicom/lessons/20-choose-a-unit-test.html)
