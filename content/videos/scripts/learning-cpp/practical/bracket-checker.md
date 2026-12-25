<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/bracket-checker.md

PURPOSE:
  Compare stack and queue operations while checking bracket order in three languages.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does `([)]` fail?

Both pairs have an opening and a closing. Read the first two symbols again. The square bracket opened inside the parentheses. It needs to close **before** the parenthesis can close. Column 3 is the first place we can prove the order is wrong.

In lesson 60 you used a command to check a report. Here you’ll build a different tool. Give it a text file with one expression per line and it will tell you which line and column to inspect. You can start with one language and use the other columns when you want to compare the code.

[Previous project](review-reports.md) · [C++ setup](index.md) · [Java setup](../../learning-java/practical/index.md) · [Python setup](../../learning-python/practical/index.md)

## Choose a lesson

Each lesson includes the full example, a video script, a worked diagram and two screen mock-ups. Lessons 69–72 and 74–76 share the checker from lesson 69. Lesson 73 runs independently.

### Trace brackets and count nesting

A count can tell us how many groups are open. Try both orders of the closing marks and find the information the count loses.

| Exercise | C++17 | Java 21 | Python 3.14 |
| --- | --- | --- | --- |
| 61 · Locate brackets in an expression | [C++ 61](061/lesson.md) | [Java 61](../../learning-java/practical/061/lesson.md) | [Python 61](../../learning-python/practical/061/lesson.md) |
| 62 · Catch an early closing parenthesis | [C++ 62](062/lesson.md) | [Java 62](../../learning-java/practical/062/lesson.md) | [Python 62](../../learning-python/practical/062/lesson.md) |
| 63 · Measure the deepest level | [C++ 63](063/lesson.md) | [Java 63](../../learning-java/practical/063/lesson.md) | [Python 63](../../learning-python/practical/063/lesson.md) |
| 64 · Find what a counter misses | [C++ 64](064/lesson.md) | [Java 64](../../learning-java/practical/064/lesson.md) | [Python 64](../../learning-python/practical/064/lesson.md) |

### Use a stack to match pairs

Save the most recent opening. Use it to decide which closing mark can come next. Keep the column so you can point back to an unfinished group.

| Exercise | C++17 | Java 21 | Python 3.14 |
| --- | --- | --- | --- |
| 65 · Read and remove the top of a stack | [C++ 65](065/lesson.md) | [Java 65](../../learning-java/practical/065/lesson.md) | [Python 65](../../learning-python/practical/065/lesson.md) |
| 66 · Predict which bracket must close next | [C++ 66](066/lesson.md) | [Java 66](../../learning-java/practical/066/lesson.md) | [Python 66](../../learning-python/practical/066/lesson.md) |
| 67 · Check pairs in the right order | [C++ 67](067/lesson.md) | [Java 67](../../learning-java/practical/067/lesson.md) | [Python 67](../../learning-python/practical/067/lesson.md) |
| 68 · Keep the column with the symbol | [C++ 68](068/lesson.md) | [Java 68](../../learning-java/practical/068/lesson.md) | [Python 68](../../learning-python/practical/068/lesson.md) |

### Locate and test a fault

Move the check into a reusable function. Test the location and the message, then put a caret under the character that needs attention.

| Exercise | C++17 | Java 21 | Python 3.14 |
| --- | --- | --- | --- |
| 69 · Report the first bracket error | [C++ 69](069/lesson.md) | [Java 69](../../learning-java/practical/069/lesson.md) | [Python 69](../../learning-python/practical/069/lesson.md) |
| 70 · Test the checker against six cases | [C++ 70](070/lesson.md) | [Java 70](../../learning-java/practical/070/lesson.md) | [Python 70](../../learning-python/practical/070/lesson.md) |
| 71 · Point to a fault with a caret | [C++ 71](071/lesson.md) | [Java 71](../../learning-java/practical/071/lesson.md) | [Python 71](../../learning-python/practical/071/lesson.md) |
| 72 · Start each line with an empty stack | [C++ 72](072/lesson.md) | [Java 72](../../learning-java/practical/072/lesson.md) | [Python 72](../../learning-python/practical/072/lesson.md) |

### Keep diagnostics in file order

The newest opening needs attention first, but the earliest line error should be displayed first. Use a stack for the openings and a queue for the error list.

| Exercise | C++17 | Java 21 | Python 3.14 |
| --- | --- | --- | --- |
| 73 · Compare a stack with a queue | [C++ 73](073/lesson.md) | [Java 73](../../learning-java/practical/073/lesson.md) | [Python 73](../../learning-python/practical/073/lesson.md) |
| 74 · Queue only the lines that need attention | [C++ 74](074/lesson.md) | [Java 74](../../learning-java/practical/074/lesson.md) | [Python 74](../../learning-python/practical/074/lesson.md) |
| 75 · Show the next two diagnostics | [C++ 75](075/lesson.md) | [Java 75](../../learning-java/practical/075/lesson.md) | [Python 75](../../learning-python/practical/075/lesson.md) |
| 76 · Check an expression file | [C++ 76](076/lesson.md) | [Java 76](../../learning-java/practical/076/lesson.md) | [Python 76](../../learning-python/practical/076/lesson.md) |

## Trace a pair by hand

1. Write `([])` on paper. Above the four characters write 1, 2, 3 and 4.
2. Each time you see an opening, write down the symbol and its column. Put the newest one at the right.
3. Each time you see a closing, look at the opening on the right. If it matches, cross out that opening.
4. Repeat with `([)]`. Stop as soon as a closing mark doesn’t match.

| Column | Correct order | Openings still waiting | Crossed order | Openings still waiting |
| --- | --- | --- | --- | --- |
| 1 | `(` | `(1` | `(` | `(1` |
| 2 | `[` | `(1 [2` | `[` | `(1 [2` |
| 3 | `]` | `(1` | `)` | Stop. The opening at 2 requires `]`. |
| 4 | `)` | Empty | Unread | The first error has already been located. |

![The checker compares the closing parenthesis in column three with the square bracket it expected.](069/trace.svg)

We used the right end of a written list as the top of our stack. In Java the deque methods for a stack work at the front. The rule is the same. The most recent opening is the first one available to close.

### Follow the same operations in three languages

| Operation | C++ | Java | Python |
| --- | --- | --- | --- |
| Put an item on the stack | `pending.push(item)` | `pending.push(item)` | `pending.append(item)` |
| Inspect the top | `pending.top()` | `pending.peek()` | `pending[-1]` |
| Remove the top | `pending.pop()` | `pending.pop()` | `pending.pop()` |
| Add to the queue | `waiting.push(item)` | `waiting.addLast(item)` | `waiting.append(item)` |
| Inspect the oldest item | `waiting.front()` | `waiting.getFirst()` | `waiting[0]` |
| Remove the oldest item | `waiting.pop()` | `waiting.removeFirst()` | `waiting.popleft()` |

Check for an item before trying to read or remove it. In C++, copy the value before calling `pop()` if you need it afterwards. In the Java and Python examples the removal operation returns the item.

### The rule in plain language

```text
Start a fresh stack for one line.
For every character, keep its original column.
    For an opening, push the symbol and column.
    For a closing
        If the stack is empty, report this column and stop.
        If the top requires a different closing, report this column and stop.
        Remove the matched opening.
If the stack still holds an opening, report the top opening’s column.
Otherwise return OK.
```

The rule ignores other characters. For example, `x +` passes the bracket check even though it is an unfinished calculation. The checker treats any bracket inside quotation marks or comments as a literal bracket. Use plain ASCII exercises with spaces so that columns agree across the languages.

## Check a file yourself

Choose one row. Save all three files in the same practice folder. The last link in each row opens the lesson with the commands for PowerShell and Bash.

| Language | Program | Shared checker | Input file | Instructions |
| --- | --- | --- | --- | --- |
| C++ | [lesson76.cpp](076/lesson76.cpp) | [brackets.hpp](069/brackets.hpp) | [expressions.txt](076/expressions.txt) | [Run C++](076/lesson.md) |
| Java | [Lesson76.java](../../learning-java/practical/076/Lesson76.java) | [Brackets.java](../../learning-java/practical/069/Brackets.java) | [expressions.txt](../../learning-java/practical/076/expressions.txt) | [Run Java](../../learning-java/practical/076/lesson.md) |
| Python | [lesson76.py](../../learning-python/practical/076/lesson76.py) | [brackets.py](../../learning-python/practical/069/brackets.py) | [expressions.txt](../../learning-python/practical/076/expressions.txt) | [Run Python](../../learning-python/practical/076/lesson.md) |

### Read the first result

Open the sample file in the editor. Go to line 2, column 3. Then follow each of the next two locations. Keep the empty third line so that the numbers match.

```text
2:3 expected ] got )
4:2 unclosed (
5:1 unexpected ]
Lines 5
Errors 3
```

Line 2 fails when a closing character arrives. Line 4 only fails when we reach the end and discover an opening still waiting. Line 5 fails straight away because there’s no opening to match.

### Repair one line at a time

Save and rerun after each change. Keep the changes from the previous step.

| Edit | First remaining location | Total errors |
| --- | --- | --- |
| Replace line 2 with `([])`. | `4:2` | 2 |
| Replace line 4 with `f(x)`. | `5:1` | 1 |
| Replace line 5 with `[]`. | None | 0 |

![The corrected input still has five lines. The expected terminal output now reports zero errors.](076/practice.svg)

The command returns 1 while any line has a bracket error. It returns 0 after the last repair. A missing argument or unreadable input returns 2. Read the status immediately after each run with `$LASTEXITCODE` in PowerShell or `echo $?` in Bash.

## How much work does the checker do?

Compare `()()()` with `((()))`. Both have six characters. The first needs room for one opening at a time. The second needs room for three. The amount of stack space depends on the deepest nesting.

For a line of length *n* the checker reads at most *n* characters. Each opening is pushed once and removed at most once. The set of bracket types stays fixed. We call that linear time, written **O(n)**. A fault near the start can finish the check sooner. The file program also keeps one queued result per faulty line until it starts displaying the results.

**Try one last input.** Put `((x` on one line. Which opening will the checker report? Add one closing parenthesis and repeat.

**Answer.** At first the opening in column 2 is on top. Adding a closing parenthesis finishes that group. The opening in column 1 is now the one that still needs a partner.
