<!--
Umicom Bits2Banking
File: content/library/build/compiler.md

PURPOSE:
Build a compiler.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Build a compiler

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Read a short expression as separate pieces, recognise their order and evaluate it. A token is one of the pieces a compiler reads.

## Start with a small working model

<!-- Preserve the earlier prompt for editorial review. The worked explanation below introduces the concept before the practical steps.
Write 12 + 3. Circle the first number, the operator and the second number. Predict what the program should do with 12 + and no final number.
-->
A compiler reads `12 + 3` as three pieces. It reads both digits of `12` before it moves on to `+`. It then expects another number. The table shows where that process stops.

| Input | What the compiler reads | Result |
| --- | --- | --- |
| `12 + 3` | number, addition, number | 15 |
| `12 +` | number, addition, end of input | The second number is missing. |

The complete expression gives 15. The incomplete expression needs a diagnostic at the missing operand. Keeping the first 12 intact matters when reading more than one digit.

## Follow one decision

A **branch** lets a program choose what to do next. The Kernel review tool includes an example that compares a value with 5. Its decision in plain language is

~~~text
If the value is less than 5, use the first calculation.
Otherwise, use the second calculation.
~~~

1. For a value of 4, the comparison `4 < 5` is true. The first calculation runs.
2. A second 4 follows the same path. It gives another result without showing a new path.
3. At exactly 5, `5 < 5` is false. The second calculation runs.

The first and third inputs demonstrate both choices. A test report can keep their positions, 1 and 3, even when it omits the actual input values.

## Keep the comparison together

Suppose a display always shows 10 rows. If there is any data, it adds a heading. In C, a true comparison gives 1 and a false comparison gives 0.

~~~text
Start with 10 rows.
If the item count is above zero, add one row.
Show the total.
~~~

| Items | Compare first | Add the heading if needed | Rows |
| --- | --- | --- | --- |
| 0 | `0 < 0` is false | `10 + 0` | 10 |
| 3 | `0 < 3` is true | `10 + 1` | 11 |

The expression `10 + (0 < items)` describes those steps. Now move the parentheses to get `(10 + 0) < items`. With three items, the computer compares 10 with 3 and returns 0. The second expression asks a different question. Both are valid C.

A compiler check can use both inputs. Zero catches a change from `<` to `<=`. Three checks that the heading appears when it should. Compare the [C++ setting example](../languages/cpp.md#change-one-setting-with-xor) for another expression where each symbol matters.

[Follow these inputs in the Kernel review tool](kernel.md#replay-a-decision)

[Open the first lesson](../../lessons/05-engineering/building-a-compiler-in-c/01-source-and-execution.md) · [Full project course](../../courses/building-a-compiler-in-c/index.html)

[Build from scratch](index.md) · [Library](../index.md)
