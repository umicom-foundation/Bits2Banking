<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-zig/foundations/03-plan-valid-and-refused-input.md

PURPOSE:
State the import-count rules and expected outcomes before writing code.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Plan valid and refused input

A statement import can count rows as it reads them. A review tool compares the count with the planned total. Work out the rules first.

![Planned and processed counts pass through validation before a review can be printed](../../../../labs/languages/zig-import-review/review-flow.svg)

## Write the rule

1. Check whether the caller supplied two unsigned counts.
2. Refuse the input if the processed count exceeds the target.
3. Subtract the processed count from the target.
4. Report the processed count, remaining count and status.

| Target | Processed | Expected outcome |
| --- | --- | --- |
| 10 | 7 | 3 remaining, pending |
| 10 | 10 | 0 remaining, complete |
| 0 | 0 | 0 remaining, complete |
| 10 | 11 | Refused |
| 10 | 7.5 | Refused before the calculation |

The third row gives a useful boundary case. Nothing was requested and nothing is left. A program that marks every zero input as an error would get this row wrong.

## Name the building blocks

A **condition** selects what to do. A **loop** repeats a step, such as checking every text character or summing batch counts. A **test** compares a result with a known expectation. An **error result** says why an operation could not produce its usual value.

The first test uses the first row from the table. The next lessons add a function, deliberate failure cases, a loop over a batch list and a terminal command. Keep the table beside you so the rules stay visible while the code changes.

[Course contents](../index.md) · [Previous lesson](02-read-types-and-functions.md) · [Next lesson](04-run-the-first-check.md) · [Tool setup](01-set-up-zig.md)
