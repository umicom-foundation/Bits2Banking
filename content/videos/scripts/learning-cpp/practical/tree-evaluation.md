<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/tree-evaluation.md

PURPOSE:
  Follow the same arithmetic decisions in C++, Java and Python and check a file of expressions.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How does the calculator find the answer?

Put these two lines next to each other.

```text
12/(3-3)
12/(3-0)
```

The [tree builder](expression-trees.md) accepts both lines. Each has two numbers under a minus sign, with the result on the right of a slash. Cover the 12 and work out the subtraction first. Which line can you finish?

![The right branch returns zero. Division stops at the root.](131/trace.svg)

On the first line the subtraction succeeds. It gives zero. Now the division has to stop. On the second line the subtraction gives three, so we can finish the division and report 4. This project takes you from reading a single number to reporting the answers and errors in a whole file.

## Choose a language

Follow one column from top to bottom. Each lesson includes a drawing, a complete example, commands to run it and a change to try. If you need to set up your tools, open the [C++ instructions](index.md), [Java instructions](../../learning-java/practical/index.md) or [Python instructions](../../learning-python/practical/index.md).

![Four stages from a leaf to the file report, with a lesson to revisit at each stage.](evaluation-map.svg)

### From a leaf to a complete calculation

| Topic | C++17 | Java 21 | Python 3.14 |
| --- | --- | --- | --- |
| Read a number from a leaf | [C++ 125](125/lesson.md) | [Java 125](../../learning-java/practical/125/lesson.md) | [Python 125](../../learning-python/practical/125/lesson.md) |
| Subtract the right value from the left | [C++ 126](126/lesson.md) | [Java 126](../../learning-java/practical/126/lesson.md) | [Python 126](../../learning-python/practical/126/lesson.md) |
| Use the answer from a branch | [C++ 127](127/lesson.md) | [Java 127](../../learning-java/practical/127/lesson.md) | [Python 127](../../learning-python/practical/127/lesson.md) |
| Evaluate a tree with a recursive function | [C++ 128](128/lesson.md) | [Java 128](../../learning-java/practical/128/lesson.md) | [Python 128](../../learning-python/practical/128/lesson.md) |

### Integer division and error checks

| Topic | C++17 | Java 21 | Python 3.14 |
| --- | --- | --- | --- |
| Divide a negative integer | [C++ 129](129/lesson.md) | [Java 129](../../learning-java/practical/129/lesson.md) | [Python 129](../../learning-python/practical/129/lesson.md) |
| Return a value or an error | [C++ 130](130/lesson.md) | [Java 130](../../learning-java/practical/130/lesson.md) | [Python 130](../../learning-python/practical/130/lesson.md) |
| Check the divisor before dividing | [C++ 131](131/lesson.md) | [Java 131](../../learning-java/practical/131/lesson.md) | [Python 131](../../learning-python/practical/131/lesson.md) |
| Check each intermediate result | [C++ 132](132/lesson.md) | [Java 132](../../learning-java/practical/132/lesson.md) | [Python 132](../../learning-python/practical/132/lesson.md) |

### Trace each result to its operator

| Topic | C++17 | Java 21 | Python 3.14 |
| --- | --- | --- | --- |
| Calculate a complete expression tree | [C++ 133](133/lesson.md) | [Java 133](../../learning-java/practical/133/lesson.md) | [Python 133](../../learning-python/practical/133/lesson.md) |
| Keep the first error in a branch | [C++ 134](134/lesson.md) | [Java 134](../../learning-java/practical/134/lesson.md) | [Python 134](../../learning-python/practical/134/lesson.md) |
| Point to the sign that caused the error | [C++ 135](135/lesson.md) | [Java 135](../../learning-java/practical/135/lesson.md) | [Python 135](../../learning-python/practical/135/lesson.md) |
| Calculate the nodes in list order | [C++ 136](136/lesson.md) | [Java 136](../../learning-java/practical/136/lesson.md) | [Python 136](../../learning-python/practical/136/lesson.md) |

### Check the answers and report them

| Topic | C++17 | Java 21 | Python 3.14 |
| --- | --- | --- | --- |
| Compare two ways to calculate an answer | [C++ 137](137/lesson.md) | [Java 137](../../learning-java/practical/137/lesson.md) | [Python 137](../../learning-python/practical/137/lesson.md) |
| Test values and errors together | [C++ 138](138/lesson.md) | [Java 138](../../learning-java/practical/138/lesson.md) | [Python 138](../../learning-python/practical/138/lesson.md) |
| Write a report for one expression | [C++ 139](139/lesson.md) | [Java 139](../../learning-java/practical/139/lesson.md) | [Python 139](../../learning-python/practical/139/lesson.md) |
| Check a file and keep the valid answers | [C++ 140](140/lesson.md) | [Java 140](../../learning-java/practical/140/lesson.md) | [Python 140](../../learning-python/practical/140/lesson.md) |

## Trace one calculation by hand

Use `(0-7)/3`. The converter writes `0 7 - 3 /`. Put each number or sign on its own row. The positions start at zero.

| Node | Text | What to do | Result |
| --- | --- | --- | --- |
| 0 | `0` | Read a leaf | 0 |
| 1 | `7` | Read a leaf | 7 |
| 2 | `-` | Subtract the value at 1 from the value at 0 | −7 |
| 3 | `3` | Read a leaf | 3 |
| 4 | `/` | Divide the value at 2 by the value at 3 | −2 |

A recursive function starts at row 4. It asks for the answer at 2, which leads it down to 0 and 1. We can also fill in the table from the top down because the builder saved each parent after its children. Lesson 136 uses this second method.

### The recursive method in words

```text
To calculate the value at a node
    If the node is a leaf, return its integer and its position.
    Calculate the left child.
    If that failed, return its report immediately.
    Calculate the right child.
    If that failed, return its report immediately.
    Use the operator with the two values.
    Return the answer or the problem with this node's position.
```

**Check the division.** Minus seven divided by three lies between −3 and −2. The calculator drops the fractional part towards zero. The remainder is −1. Multiply 3 by −2 and add −1. You get back to −7.

| Language | Expression in lesson 129 | What happens |
| --- | --- | --- |
| C++ | `left / right` | Both inputs are integers. The quotient is −2. |
| Java | `left / right` | Both inputs are integers. The quotient is −2. |
| Python | `abs(left) // abs(right)` | Dividing the magnitudes gives 2. Different signs make the answer −2. |

Try `-7 // 3` at a Python prompt. It gives −3 because floor division rounds down. The Python example uses the magnitudes so its answer follows the same rule as the other two calculators. Keep the divisor nonzero for this first demonstration. Lesson 131 shows where to check it.

### Where should an error point?

1. Change the original expression to `(0-7)/0`. Keep the parentheses.
2. Count the characters from 1. The slash sits in column 6. The zero on the right sits in column 7.
3. Write `0 7 - 0 /` below it. The slash is the fifth token, which is node 4.
4. Compare the three descriptions. The stack reports token 5, the tree returns index 4 and the file report says `col 6 division by zero`. All three identify the same operation.

## Prepare the file exercise

Save the seven files from **one column** in the same practice folder. Keep the names exactly as shown. The earlier lessons explain how each part works.

| Purpose | C++ | Java | Python |
| --- | --- | --- | --- |
| Convert the input | [infix.hpp](101/infix.hpp) | [Infix.java](../../learning-java/practical/101/Infix.java) | [infix.py](../../learning-python/practical/101/infix.py) |
| Build the tree | [expression_tree.hpp](113/expression_tree.hpp) | [ExpressionTree.java](../../learning-java/practical/113/ExpressionTree.java) | [expression_tree.py](../../learning-python/practical/113/expression_tree.py) |
| Check one operation | [operation.hpp](130/operation.hpp) | [Operation.java](../../learning-java/practical/130/Operation.java) | [operation.py](../../learning-python/practical/130/operation.py) |
| Calculate a branch | [calculate.hpp](133/calculate.hpp) | [Calculate.java](../../learning-java/practical/133/Calculate.java) | [calculate.py](../../learning-python/practical/133/calculate.py) |
| Write one row | [report.hpp](139/report.hpp) | [Report.java](../../learning-java/practical/139/Report.java) | [report.py](../../learning-python/practical/139/report.py) |
| Read the file | [lesson140.cpp](140/lesson140.cpp) | [Lesson140.java](../../learning-java/practical/140/Lesson140.java) | [lesson140.py](../../learning-python/practical/140/lesson140.py) |
| Input to check | [checks.txt](140/checks.txt) | [checks.txt](../../learning-java/practical/140/checks.txt) | [checks.txt](../../learning-python/practical/140/checks.txt) |

1. Open `checks.txt`. Read each line independently. Use the commands in lesson 140 for your language.
2. On line 2 the slash has a zero divisor. On line 4 the product is 10000. The calculator rejects that intermediate answer even though subtracting 1 would put the final value back in range.
3. Save two changes. Make line 2 read `12/(3-0)` and line 4 read `100*99-1`. Run the same program again.
4. Check the new answers, 4 and 9899. Lines 1, 3 and 5 should still give 7, −2 and 7. A program that skips the rest of the file after the first error would have missed two of those answers.

![The practice screen shows five results after editing the text file.](140/practice.svg)

**What if a different line fails?** A blank line counts as a line of input. Use plain UTF-8 text without a byte order mark and ordinary spaces. Each number can have one to four decimal digits. Use `0-7` in parentheses for a negative input. Each sign takes two values. The tree holds up to 63 nodes. Our rule for every intermediate answer is −9999 to 9999 inclusive.

## Optional exercise after lesson 132

How would you check the range rule on its own? Try values on both sides of the two limits. For this exercise the function receives a signed integer and returns 1 for an accepted input or 0 for a rejected input. A returned 1 means “yes”. It isn’t the value of the calculation.

```text
If the value is below -9999 or above 9999, return 0.
Otherwise return 1.
```

| Input | −10000 | −9999 | 0 | 9999 | 10000 |
| --- | --- | --- | --- | --- | --- |
| Accepted | 0 | 1 | 1 | 1 | 0 |

Read the following three functions side by side. The comparisons include equality at both ends. Try changing one `<=` to `<` on paper. Which input would reveal the mistake?

**C++**

```cpp
int in_range(int value) {
    return value >= -9999 && value <= 9999;
}
```

**Java**

```java
static int inRange(int value) {
    return value >= -9999 && value <= 9999 ? 1 : 0;
}
```

**Python**

```python
def in_range(value):
    return int(-9999 <= value <= 9999)
```

### Check the five inputs in C

Follow the [C setup](../../learning-c/outline/001/script.md). Save [range.c](range.c) in a fresh practice folder. The first build uses the function below `#else`. The final exercise uses the same caller with an assembly function.

```c
#include <stdio.h>

#ifdef USE_RV64
extern int in_range(int value);
#else
static int in_range(int value)
{
    /* Compare directly so an extreme negative input never needs negation. */
    return value >= -9999 && value <= 9999;
}
#endif

int main(void)
{
    const struct {
        int value;
        int expected;
    } cases[] = {{-10000, 0}, {-9999, 1}, {0, 1}, {9999, 1}, {10000, 0}};

    int failed = 0;
    for (size_t i = 0; i < sizeof cases / sizeof cases[0]; ++i) {
        int accepted = in_range(cases[i].value);
        printf("%d -> %d\n", cases[i].value, accepted);
        if (accepted != cases[i].expected) {
            fprintf(stderr, "Check input %d\n", cases[i].value);
            failed = 1;
        }
    }
    return failed;
}
```

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra range.c -o range.exe
.\range.exe
$LASTEXITCODE
```

**Ubuntu Bash**

```bash
gcc -std=c17 -Wall -Wextra range.c -o range
./range
echo $?
```

Stop if compilation fails. Compare each arrow with the table. The final zero is the status from the shell. It means all five comparisons matched.

```text
-10000 -> 0
-9999 -> 1
0 -> 1
9999 -> 1
10000 -> 0
0
```

### Give Umicom C one value at a time

1. Open the [Umicom C setup guide](../../../../lessons/03-native-code/developing-with-umicom-c/index.md). Use the same PowerShell session so that `$Uc` points to the tool.
2. Save [range.uc](range.uc) in your practice folder. Notice that the answer starts at zero. Find the two comparisons that must succeed before it can become one.
3. Use a fresh name for the compiled file. Check the instruction budget before trying the five inputs. If a command fails, stop and follow the [input and budget guide](../../../../lessons/03-native-code/developing-with-umicom-c/03-bind-one-input.md).

```c
int umicom_run(int value)
{
    /* Both ends of the calculator's working interval are valid. */
    int accepted = 0;
    if (value >= -9999 && value <= 9999) {
        accepted = 1;
    }
    return accepted;
}
```

```powershell
& $Uc compile-input .\range.uc .\range.umcb
& $Uc budget-input .\range.umcb
& $Uc check-input-fuel .\range.umcb 64
& $Uc exec-input .\range.umcb -10000 --max-steps 64
& $Uc exec-input .\range.umcb -9999 --max-steps 64
& $Uc exec-input .\range.umcb 0 --max-steps 64
& $Uc exec-input .\range.umcb 9999 --max-steps 64
& $Uc exec-input .\range.umcb 10000 --max-steps 64
```

Look for the five returned values in order. They should read 0, 1, 1, 1 and 0.

### Follow two signed comparisons in RISC-V assembly

Use the [RISC-V tool setup](../../../../start/computer-to-c/assembly-foundations/01-set-up-the-assembly-tools.md) and [guide to registers and branches](../../../../start/computer-to-c/assembly-foundations/02-read-registers-memory-and-branches.md). Save [range.S](range.S) beside the original C file. Use a capital S.

```asm
    .text
    .globl in_range
    .type in_range, @function
in_range:
    # Build 9999 as 8192 + 1807. Only negate the known bound.
    lui  t0, 2
    addi t0, t0, 1807
    sub  t1, zero, t0
    blt  a0, t1, .Lreject
    blt  t0, a0, .Lreject
    addi a0, zero, 1
    ret
.Lreject:
    addi a0, zero, 0
    ret
    .size in_range, .-in_range
    .section .note.GNU-stack,"",@progbits
```

1. The C caller puts a signed integer into register `a0`. Trace the input 9999.
2. The first instruction puts 2 in the upper part of the temporary register and leaves the low 12 bits at zero. That gives 2 × 4096, or 8192. Adding 1807 gives 9999 in `t0`. Subtracting it from zero gives −9999 in `t1`.
3. Read `blt` as “branch if less than”. The first branch rejects anything below −9999. The second asks whether 9999 is less than the input. With an input of 9999, neither branch is taken. The function returns 1 in `a0`.
4. Repeat with 10000. The second branch takes you to the instruction that sets `a0` to zero. Which branch would reject −10000?

In Ubuntu Bash, use the RV64 toolchain and emulator from the setup guide. Defining `USE_RV64` selects the external function declaration in the C file.

```bash
riscv64-linux-gnu-gcc-14 -std=c17 -Wall -Wextra -static -DUSE_RV64 range.c range.S -o range-rv64
qemu-riscv64 ./range-rv64
echo $?
```

Compare the five pairs and the status with the C run. If the linker cannot find `in_range`, check the spelling of the symbol and that both filenames are on the compiler command line.
