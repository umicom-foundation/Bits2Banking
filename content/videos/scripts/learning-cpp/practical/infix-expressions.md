<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/infix-expressions.md

PURPOSE:
  Compare operator stacks, infix conversion and source positions in three languages.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How a calculator reads an expression

Type `10 / 2 + 4` into a calculator. You expect 9. The [calculator from the previous project](postfix-calculator.md) can already do the arithmetic if you give it `10 2 / 4 +`. How do we get from one line to the other?

We’ll write a converter. It has to recognise that the two digits in ten belong together, choose which sign to use first and keep track of where each sign came from. By the end you’ll be able to give the program a file of calculations and get a line and column number for each mistake.

## Choose your course

Follow one column from top to bottom. A lesson includes the program, the recording script, the first run and a change to try. Set up your practice folder first using the [C++ instructions](index.md), [Java instructions](../../learning-java/practical/index.md) or [Python instructions](../../learning-python/practical/index.md).

### Choose which operation comes first

| Topic | C++17 | Java 21 | Python 3.14 |
| --- | --- | --- | --- |
| Why multiplication comes first | [C++ 93](093/lesson.md) | [Java 93](../../learning-java/practical/093/lesson.md) | [Python 93](../../learning-python/practical/093/lesson.md) |
| Read a number with several digits | [C++ 94](094/lesson.md) | [Java 94](../../learning-java/practical/094/lesson.md) | [Python 94](../../learning-python/practical/094/lesson.md) |
| Compare two operators | [C++ 95](095/lesson.md) | [Java 95](../../learning-java/practical/095/lesson.md) | [Python 95](../../learning-python/practical/095/lesson.md) |
| Break a tie from left to right | [C++ 96](096/lesson.md) | [Java 96](../../learning-java/practical/096/lesson.md) | [Python 96](../../learning-python/practical/096/lesson.md) |

### Follow the operator stack

| Topic | C++17 | Java 21 | Python 3.14 |
| --- | --- | --- | --- |
| Move waiting operators into the output | [C++ 97](097/lesson.md) | [Java 97](../../learning-java/practical/097/lesson.md) | [Python 97](../../learning-python/practical/097/lesson.md) |
| Use parentheses to mark a group | [C++ 98](098/lesson.md) | [Java 98](../../learning-java/practical/098/lesson.md) | [Python 98](../../learning-python/practical/098/lesson.md) |
| Spot two operators in a row | [C++ 99](099/lesson.md) | [Java 99](../../learning-java/practical/099/lesson.md) | [Python 99](../../learning-python/practical/099/lesson.md) |
| Find the unmatched parenthesis | [C++ 100](100/lesson.md) | [Java 100](../../learning-java/practical/100/lesson.md) | [Python 100](../../learning-python/practical/100/lesson.md) |

### Connect the converter to the calculator

| Topic | C++17 | Java 21 | Python 3.14 |
| --- | --- | --- | --- |
| Convert an infix expression to postfix | [C++ 101](101/lesson.md) | [Java 101](../../learning-java/practical/101/lesson.md) | [Python 101](../../learning-python/practical/101/lesson.md) |
| Separate a missing sign from a long number | [C++ 102](102/lesson.md) | [Java 102](../../learning-java/practical/102/lesson.md) | [Python 102](../../learning-python/practical/102/lesson.md) |
| Calculate the converted expression | [C++ 103](103/lesson.md) | [Java 103](../../learning-java/practical/103/lesson.md) | [Python 103](../../learning-python/practical/103/lesson.md) |
| Change the order of division | [C++ 104](104/lesson.md) | [Java 104](../../learning-java/practical/104/lesson.md) | [Python 104](../../learning-python/practical/104/lesson.md) |

### Report and check the results

| Topic | C++17 | Java 21 | Python 3.14 |
| --- | --- | --- | --- |
| Point to the operator that failed | [C++ 105](105/lesson.md) | [Java 105](../../learning-java/practical/105/lesson.md) | [Python 105](../../learning-python/practical/105/lesson.md) |
| Test the conversion before the arithmetic | [C++ 106](106/lesson.md) | [Java 106](../../learning-java/practical/106/lesson.md) | [Python 106](../../learning-python/practical/106/lesson.md) |
| Check an intermediate result | [C++ 107](107/lesson.md) | [Java 107](../../learning-java/practical/107/lesson.md) | [Python 107](../../learning-python/practical/107/lesson.md) |
| Read and correct a file of calculations | [C++ 108](108/lesson.md) | [Java 108](../../learning-java/practical/108/lesson.md) | [Python 108](../../learning-python/practical/108/lesson.md) |

![Two expression trees show multiplication first on the left and addition first on the right. The results are 17 and 25.](093/grouping.svg)

Read each diagram from the bottom up. Start with the two numbers joined to the lower sign. Carry their result up to the top sign.

## Follow one expression by hand

Take a sheet of paper and draw two columns. Label the first **Waiting** and the second **Output**. Whenever you add a sign to Waiting, put it on the right. When it’s time to take a sign out, take the rightmost one first. This is how we’ll use a stack.

Try `2+3*5+4`. A number can go straight to Output. A sign may have to wait.

| Input so far | Waiting | Output | What just happened? |
| --- | --- | --- | --- |
| `2` | Empty | `2` | Copy the first number. |
| `2+` | `+` | `2` | Save the plus until its right operand is ready. |
| `2+3` | `+` | `2 3` | Copy the next number. |
| `2+3*` | `+ *` | `2 3` | The star has higher priority. Put it above the plus. |
| `2+3*5` | `+ *` | `2 3 5` | Copy 5. |
| `2+3*5+` | `+` | `2 3 5 * +` | Send the star, then the old plus. Save the incoming plus. |
| `2+3*5+4` | `+` | `2 3 5 * + 4` | Copy 4. |
| End | Empty | `2 3 5 * + 4 +` | Send the final plus. |

Cover the last column and repeat the exercise. Then evaluate the output. Three times five gives 15. Add 2 to get 17 and add 4 to get 21.

![The later plus releases the waiting multiplication and addition. The final expression contains seven tokens.](101/trace.svg)

![Three views show the stack losing the star and then the earlier plus as the output grows from 235 to 235*+.](097/stack.svg)

Follow the top sign in each stack. When it leaves, find that same sign at the right end of the output.

### Why the two stacks hold different things

The converter saves **signs and their positions**. The evaluator saves **numbers**. When the converter sees a star it has to decide where that star belongs. When the evaluator sees a star it has to multiply the most recent two values.

| Action | C++ | Java | Python |
| --- | --- | --- | --- |
| Save an item | `ops.push(item)` | `ops.push(item)` | `ops.append(item)` |
| Look at the most recent item | `ops.top()` | `ops.peek()` | `ops[-1]` |
| Take the item | Copy `top()` before `pop()` | `ops.pop()` | `ops.pop()` |
| Read digits from index `start` up to but excluding `i` | `text.substr(start, i - start)` | `text.substring(start, i)` | `text[start:i]` |

Always check that the stack contains an item before reading or removing it.

## The rules used in lesson 101

This version of the shunting yard algorithm accepts integers written with one to four decimal digits, ordinary spaces, parentheses and the four binary operators `+`, `-`, `*` and `/`. It requires an explicit multiplication sign in `2*(3+5)`. To obtain a negative number use a subtraction such as `(0-3)`. A leading minus, decimal point or exponent is outside this exercise.

```text
Start with an empty output and operator stack. Expect a value.
Read a whole number or one symbol at a time, skipping spaces.
    A number is allowed when a value is needed.
        Send it to the output. Expect an operator.
    An opening parenthesis is allowed when a value is needed.
        Save it as a boundary. Continue to expect a value.
    A closing parenthesis must follow a value or completed group.
        Send signs until the nearest opening marker.
        Report an extra closing mark if there is no opening marker.
        Remove the marker. Treat the group as a value.
    A binary operator must follow a value or completed group.
        While the top is a sign with at least the incoming priority,
            send the top sign to the output.
        Save the new sign. Expect another value.
    Report any other symbol or invalid sequence.
Finish by checking for a missing value and sending remaining signs.
Report an opening marker if one remains.
```

Whenever you send an item, record its original column. This extra list is useful even if the translated expression looks correct.

## Find an arithmetic error in the original line

Write `12/(3-3)`. Label the slash with a 3, its column in the original line. During conversion, the slash moves past the group. It becomes token 5.

![Postfix tokens twelve, three, three, minus and divide refer back to columns 1, 5, 7, 6 and 3.](105/trace.svg)

The subtraction gives zero. When division fails, use entry 5 in the list of columns. It contains 3. That’s how the message can point to the slash you typed. Try adding a space before it. The column should increase by one and the token number should stay the same.

![The slash in column 3 follows the highlighted line to token 5. Each arrow begins at the first character of its token.](105/columns.svg)

Find the slash in the bottom row and follow its line upwards. Its position in the original text stays on record even after the operators move.

## Run the file exercise

Save the four files in your chosen row together. Use the commands in lesson 108. You can reuse the files you saved in lessons 86 and 101.

| Course | Evaluator | Converter | Program | Input |
| --- | --- | --- | --- | --- |
| C++ | [postfix.hpp](086/postfix.hpp) | [infix.hpp](101/infix.hpp) | [lesson108.cpp](108/lesson108.cpp) | [expressions.txt](108/expressions.txt) |
| Java | [Postfix.java](../../learning-java/practical/086/Postfix.java) | [Infix.java](../../learning-java/practical/101/Infix.java) | [Lesson108.java](../../learning-java/practical/108/Lesson108.java) | [expressions.txt](../../learning-java/practical/108/expressions.txt) |
| Python | [postfix.py](../../learning-python/practical/086/postfix.py) | [infix.py](../../learning-python/practical/101/infix.py) | [lesson108.py](../../learning-python/practical/108/lesson108.py) | [expressions.txt](../../learning-python/practical/108/expressions.txt) |

1. Read each line. Write down the answer or the first symbol that needs attention.
2. Run the program. Find the two messages that point to column 3. Decide which problem occurred during conversion and which occurred during evaluation.
3. Correct the last two lines as shown in lesson 108. Save the text file and repeat the run command.
4. Check for four answers in order, 9, −5, 6 and 5. The final count should be zero errors.

**One more exercise.** Replace line 2 with `100*100-1`. Predict whether the evaluator will accept it. If you expected 9999, review the first multiplication in lesson 107. Every intermediate result must fit between −9999 and 9999.
