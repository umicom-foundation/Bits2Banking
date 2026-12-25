<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/postfix-calculator.md

PURPOSE:
  Trace an integer postfix expression and compare its evaluation in C++, Java and Python.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Build a postfix calculator

How would you tell a computer to divide ten by two and then add four? Write `10 2 / 4 +`. Read it aloud in pairs of actions. Take ten and two, then divide. Take the answer and four, then add. The result is nine.

The position of each operator tells us when to calculate. This way of writing an expression is called **postfix notation**, also known as **Reverse Polish notation**. It gives us a way to practise stacks, write a small interpreter and learn how to report a mistake precisely.

## Choose a language

Work down one column. Each lesson includes the complete example, a worked illustration and a second run for you to try. If you’re setting up for the first time, open the [C++ guide](index.md), [Java guide](../../learning-java/practical/index.md) or [Python guide](../../learning-python/practical/index.md). If you want a refresher on stacks, [follow the opening brackets in the previous project](bracket-checker.md).

### Read a postfix expression

| Topic | C++17 | Java 21 | Python 3.14 |
| --- | --- | --- | --- |
| Read a postfix expression | [C++ 77](077/lesson.md) | [Java 77](../../learning-java/practical/077/lesson.md) | [Python 77](../../learning-python/practical/077/lesson.md) |
| Distinguish numbers from operators | [C++ 78](078/lesson.md) | [Java 78](../../learning-java/practical/078/lesson.md) | [Python 78](../../learning-python/practical/078/lesson.md) |
| Build a number from its digits | [C++ 79](079/lesson.md) | [Java 79](../../learning-java/practical/079/lesson.md) | [Python 79](../../learning-python/practical/079/lesson.md) |
| Subtract in the right order | [C++ 80](080/lesson.md) | [Java 80](../../learning-java/practical/080/lesson.md) | [Python 80](../../learning-python/practical/080/lesson.md) |

### Check the stack before calculating

| Topic | C++17 | Java 21 | Python 3.14 |
| --- | --- | --- | --- |
| Reuse an intermediate result | [C++ 81](081/lesson.md) | [Java 81](../../learning-java/practical/081/lesson.md) | [Python 81](../../learning-python/practical/081/lesson.md) |
| Check for two operands | [C++ 82](082/lesson.md) | [Java 82](../../learning-java/practical/082/lesson.md) | [Python 82](../../learning-python/practical/082/lesson.md) |
| Require exactly one answer | [C++ 83](083/lesson.md) | [Java 83](../../learning-java/practical/083/lesson.md) | [Python 83](../../learning-python/practical/083/lesson.md) |
| Divide a negative result | [C++ 84](084/lesson.md) | [Java 84](../../learning-java/practical/084/lesson.md) | [Python 84](../../learning-python/practical/084/lesson.md) |

### Build a reusable evaluator

| Topic | C++17 | Java 21 | Python 3.14 |
| --- | --- | --- | --- |
| Keep intermediate values in range | [C++ 85](085/lesson.md) | [Java 85](../../learning-java/practical/085/lesson.md) | [Python 85](../../learning-python/practical/085/lesson.md) |
| Evaluate a complete expression | [C++ 86](086/lesson.md) | [Java 86](../../learning-java/practical/086/lesson.md) | [Python 86](../../learning-python/practical/086/lesson.md) |
| Find where a calculation failed | [C++ 87](087/lesson.md) | [Java 87](../../learning-java/practical/087/lesson.md) | [Python 87](../../learning-python/practical/087/lesson.md) |
| Check the answer and the error | [C++ 88](088/lesson.md) | [Java 88](../../learning-java/practical/088/lesson.md) | [Python 88](../../learning-python/practical/088/lesson.md) |

### Test the calculator and read a file

| Topic | C++17 | Java 21 | Python 3.14 |
| --- | --- | --- | --- |
| Point to the failing token | [C++ 89](089/lesson.md) | [Java 89](../../learning-java/practical/089/lesson.md) | [Python 89](../../learning-python/practical/089/lesson.md) |
| Test a rule with several inputs | [C++ 90](090/lesson.md) | [Java 90](../../learning-java/practical/090/lesson.md) | [Python 90](../../learning-python/practical/090/lesson.md) |
| Keep separate calculations independent | [C++ 91](091/lesson.md) | [Java 91](../../learning-java/practical/091/lesson.md) | [Python 91](../../learning-python/practical/091/lesson.md) |
| Calculate one line at a time | [C++ 92](092/lesson.md) | [Java 92](../../learning-java/practical/092/lesson.md) | [Python 92](../../learning-python/practical/092/lesson.md) |

## Work through a complete expression

Start with `5 + (1 + 2) * 4 - 3`. Work out the parentheses first. That gives 3. Multiply by 4 to get 12, add 5 to get 17 and subtract 3 to get 14.

Here’s how to write the same calculation in postfix order.

1. Write the first number, `5`. Leave it on the stack while you work inside the parentheses.
2. Put the plus sign after its two operands. The part inside the parentheses becomes `1 2 +`.
3. Multiply that result by four. Append `4 *`.
4. Bring the first five into the calculation. Append `+`.
5. Subtract three. Append `3 -`. You should now have `5 1 2 + 4 * + 3 -`.

![The stack holds five while the inner calculation produces twelve. The last two operations give seventeen, then fourteen.](086/trace.svg)

Read the stack from left to right. The item at the right is the next one to come off. Each time you reach an operator, put your finger on its right operand first. Try the same order with `3 4 -`. You should get minus one.

## Write down the rules before coding

The first few lessons isolate one operation at a time. Lesson 86 puts them together. Use ordinary spaces between tokens and one to four digits from `0` to `9` for each number. A minus sign on its own means subtraction. To obtain minus three, write `0 3 -`. Division discards the fractional part towards zero.

```text
Start a new empty stack for this line.
For each token, starting at position 1
    If the token is one of + - * /
        Stop if fewer than two values are available.
        Remove the right operand, then the left.
        Stop if dividing by zero.
        Calculate left operator right.
        Stop if the result is outside -9999 through 9999.
        Push the result.
    Otherwise
        Stop unless the token has one to four decimal digits.
        Convert it to a number and push it.
At the end, report an empty stack or extra values.
If one value remains, return it as the answer.
```

The evaluator stops at the first problem on each line. A new line starts with a new stack. If you enter `100 100 * 2 /`, the multiplication exceeds the limit before the division has a chance to halve the result.

## Compare how the three programs work

| Task | C++ | Java | Python |
| --- | --- | --- | --- |
| Store an operand | `values.push(value)` | `values.push(value)` | `values.append(value)` |
| Read the top without removing it | `values.top()` | `values.peek()` | `values[-1]` |
| Take the right operand | Copy `top()`, then call `pop()` | Assign the result of `pop()` | Assign the result of `pop()` |
| Divide −7 by 3 | Integer `/` gives −2 | Integer `/` gives −2 | Divide the absolute values with `//`, then restore the sign |
| Check the answer | `result.ok()` before `result.value` | `result.ok()` before `result.value()` | `result.ok()` before `result.value` |

Before removing anything, count the available operands. Before trusting a result, check its problem description. Seven minus seven and a failed calculation can both have zero in the value field.

## Try the file exercise

Save the three files in one row together in a practice folder. Open lesson 92 in that language for the commands. You can keep the evaluator from lesson 86 as it is.

| Language | Evaluator | Program | Sample file |
| --- | --- | --- | --- |
| C++ | [postfix.hpp](086/postfix.hpp) | [lesson92.cpp](092/lesson92.cpp) | [calculations.txt](092/calculations.txt) |
| Java | [Postfix.java](../../learning-java/practical/086/Postfix.java) | [Lesson92.java](../../learning-java/practical/092/Lesson92.java) | [calculations.txt](../../learning-java/practical/092/calculations.txt) |
| Python | [postfix.py](../../learning-python/practical/086/postfix.py) | [lesson92.py](../../learning-python/practical/092/lesson92.py) | [calculations.txt](../../learning-python/practical/092/calculations.txt) |

1. Read the four lines in the file. Write a predicted answer or problem beside each line on paper.
2. Run the program. The first two answers should be 9 and −5. Find the divisor on line 3, then count the values left on line 4.
3. Fix the two expressions in the text file. Run the same command again. Check that the first two answers stayed the same.
4. If you see `Supply one filename`, include the filename after the program name. If the file can’t be read, check the current folder and the spelling of `calculations.txt`. A hidden extra `.txt` extension changes the name.

**A final check.** Put `7 7 -` on one line and `7 0 /` on the next. The first must print a valid zero. The second should identify token 3. If both lines show an answer of zero, revisit lesson 88 and compare the problem text as well as the value.
