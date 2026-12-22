<!--
Umicom Bits2Banking
File: content/wiki/line-tests.md

PURPOSE:
Explain the outcome of the C comparison exercises and their repeatable checks.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a comparison test result

When a check fails, start with its name. Find the two sample strings and the prediction for that name. Count from 1 in the line itself. If you see column 0 in the prediction, it means you expected no difference.

![A test that predicted column 4 and received column 5](../assets/illustrations/office-video/checks-check-the-column-result.png)

## Which program did you run?

| Status | `review-lines` with filenames | `proof-suite` with built-in samples |
| --- | --- | --- |
| 0 | All lines agree under the chosen rules | Every case gave the expected answer |
| 1 | At least one position differs | At least one prediction failed |
| 2 | The comparison or report could not finish | The checks could not finish |

## What did you ask the helper to do?

| Prediction | When to use it |
| --- | --- |
| `REVIEW_EQUAL` | Both lines agree. Use column 0. |
| `REVIEW_TEXT` | A character differs or one line is shorter. Give the first affected column. |
| `REVIEW_LEFT` or `REVIEW_RIGHT` | Only that side has another line. Use column 1. |
| `REVIEW_ENDING` | Both texts agree but only one has the final break. Give the position after the last character. |
| `REVIEW_FAILURE` | An unsupported byte should stop the reader at a known column. Make this the last prediction. |

The helper makes one extra request after the predicted lines unless a format rejection has already stopped the reader. It expects `REVIEW_END`. A genuine read error cannot stand in for a deliberate rejection.

## What if the test itself is wrong?

Read the two inputs without looking at the code that compares them. Mark every comma, space and line ending. Check which side is the original. If you change the expected answer, explain what you saw on paper that justifies it. A green result by itself cannot tell you whether you asked the right question.

[Add a seventh case](../simple-steps/add-a-proof-check.md) · [Course contents](../start/computer-to-c/line-tests/index.md)
