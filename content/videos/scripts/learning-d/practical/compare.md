<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/compare.md

PURPOSE:
Compare twelve exercises in D, C++, Java and Python.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare the same calculation in four languages

Choose one row and start with a language you know. Run one example, write down its output, then open the matching example in a second language. Keep the numbers the same on both runs.

| Question | D | C++ | Java | Python |
| --- | --- | --- | --- | --- |
| Print a line | [D 001](001/lesson.md) | [C++ 001](../../learning-cpp/practical/001/lesson.md) | [Java 001](../../learning-java/practical/001/lesson.md) | [Python 001](../../learning-python/practical/001/lesson.md) |
| Name a number | [D 004](004/lesson.md) | [C++ 002](../../learning-cpp/practical/002/lesson.md) | [Java 002](../../learning-java/practical/002/lesson.md) | [Python 002](../../learning-python/practical/002/lesson.md) |
| Store an update | [D 006](006/lesson.md) | [C++ 003](../../learning-cpp/practical/003/lesson.md) | [Java 003](../../learning-java/practical/003/lesson.md) | [Python 003](../../learning-python/practical/003/lesson.md) |
| Keep a fraction | [D 009](009/lesson.md) | [C++ 004](../../learning-cpp/practical/004/lesson.md) | [Java 004](../../learning-java/practical/004/lesson.md) | [Python 004](../../learning-python/practical/004/lesson.md) |
| Compare a boundary | [D 012](012/lesson.md) | [C++ 005](../../learning-cpp/practical/005/lesson.md) | [Java 005](../../learning-java/practical/005/lesson.md) | [Python 005](../../learning-python/practical/005/lesson.md) |
| Check the count | [D 014](014/lesson.md) | [C++ 006](../../learning-cpp/practical/006/lesson.md) | [Java 006](../../learning-java/practical/006/lesson.md) | [Python 006](../../learning-python/practical/006/lesson.md) |
| Stop a loop | [D 017](017/lesson.md) | [C++ 007](../../learning-cpp/practical/007/lesson.md) | [Java 007](../../learning-java/practical/007/lesson.md) | [Python 007](../../learning-python/practical/007/lesson.md) |
| Number the checks | [D 018](018/lesson.md) | [C++ 008](../../learning-cpp/practical/008/lesson.md) | [Java 008](../../learning-java/practical/008/lesson.md) | [Python 008](../../learning-python/practical/008/lesson.md) |
| Add three measurements | [D 019](019/lesson.md) | [C++ 009](../../learning-cpp/practical/009/lesson.md) | [Java 009](../../learning-java/practical/009/lesson.md) | [Python 009](../../learning-python/practical/009/lesson.md) |
| Return a result | [D 020](020/lesson.md) | [C++ 010](../../learning-cpp/practical/010/lesson.md) | [Java 010](../../learning-java/practical/010/lesson.md) | [Python 010](../../learning-python/practical/010/lesson.md) |
| Keep fields together | [D 023](023/lesson.md) | [C++ 011](../../learning-cpp/practical/011/lesson.md) | [Java 011](../../learning-java/practical/011/lesson.md) | [Python 011](../../learning-python/practical/011/lesson.md) |
| Review two rows | [D 024](024/lesson.md) | [C++ 012](../../learning-cpp/practical/012/lesson.md) | [Java 012](../../learning-java/practical/012/lesson.md) | [Python 012](../../learning-python/practical/012/lesson.md) |

## 1. Compare the two averages

Divide 22 by 3. In D, C++ and Java, two integer operands give an integer quotient. With Python, one slash performs true division and two slashes select floor division. Look at the calculation before looking at the formatting.

Repeat with −22. What happens to the first column?

**Check.** Truncating toward zero gives −7 in the first three programs. Python floor division gives −8 because that is the greatest integer no larger than the quotient. The second column in each example displays −7.33.

## 2. Find the point where text becomes a number

In D, first [read the line](010/lesson.md), [convert the count](011/lesson.md) and then [check its range](014/lesson.md). In lesson 14, go to step 6 and run [the keyboard example](014/checked_count.d). All four programs now accept input from the terminal.

1. Try 4 as a digit. Four out of five leaves one.
2. Try 6. Conversion succeeds, but the range check should refuse six.
3. Try 4x. C++ stream extraction can read the leading four and leave x behind. Java checks a whole token. Python attempts to convert the whole line. Explain which part of the input each program examined.

## 3. Change one field in the report

Keep the Write row at four planned and three completed. For Read, try each of these completed counts while keeping the plan at four.

| Completed | Read | Write |
| --- | --- | --- |
| 0 | 4 | 1 |
| 4 | 0 | 1 |
| 5 | invalid | 1 |
| −1 | invalid | 1 |

If the second row vanishes, find the instruction that runs immediately after the warning. Explain why continuing the loop lets the next row appear.

## 4. Follow one decision into a processor

Use this exercise after you can follow an `if` statement. If the commands or register names are new, run the first version and return to the others after the linked introductions.

Take the check from lesson 14. Suppose the keyboard input has already been converted to a signed integer. The plan is five. To compare functions in several languages we need a single answer. A valid result can be zero through five. Choose −1 for an invalid count so that zero still means the work is complete.

### Predict the result first

```text
RECEIVE done
IF done is less than 0 OR done is greater than 5
    RETURN -1
RETURN 5 minus done
```

Try 4, 0, 5, −1 and 6 in that order. Write your answers down before reading the next section. Use row six of the comparison table to find the D, C++, Java and Python versions. Their warning text corresponds to the −1 result here.

### Run the C example

1. [Set up the C tools](../../learning-c/outline/001/script.md) if you have yet to compile a C program. Open a fresh practice folder in your terminal.
2. Save [counts.c](014/counts.c) there. Start at the function called `remaining`. On a normal C build the preprocessor selects the function below `#else`. The other option is for the assembly exercise.
3. Read the two arrays in `main`. The first supplies inputs. The second holds the answers we expect. The loop checks the same position in both arrays on every pass.

```c
#include <stdio.h>

/* The same caller can check the C calculation and the RV64 function.
   Keep the expected answers independent of both implementations. */
#ifdef USE_RV64
extern int remaining(int done);
#else
static int remaining(int done)
{
    if (done < 0 || done > 5) {
        return -1;
    }
    return 5 - done;
}
#endif

int main(void)
{
    const int input[] = {4, 0, 5, -1, 6};
    const int expected[] = {1, 5, 0, -1, -1};
    _Static_assert(sizeof input == sizeof expected, "Each count needs an answer");
    int failed = 0;
    for (size_t i = 0; i < sizeof input / sizeof input[0]; ++i) {
        int answer = remaining(input[i]);
        printf("%d -> %d\n", input[i], answer);
        if (answer != expected[i]) {
            fprintf(stderr, "Expected %d for %d\n", expected[i], input[i]);
            failed = 1;
        }
    }
    return failed;
}
```

**PowerShell with GCC**

```powershell
gcc -std=c17 -Wall -Wextra counts.c -o counts.exe
.\counts.exe
$LASTEXITCODE
```

**Ubuntu with GCC**

```bash
gcc -std=c17 -Wall -Wextra counts.c -o counts
./counts
echo $?
```

If compilation fails, stop at the first error. Otherwise compare the five printed pairs with your predictions.

```text
4 -> 1
0 -> 5
5 -> 0
-1 -> -1
6 -> -1
```

The last shell command should report zero when all five answers match. The negative answers belong to individual examples. To see a failed comparison, change the first expected answer to two, rebuild and run. The program should identify the first mismatch and return status one. Restore the original answer before continuing.

### Pass one count to Umicom C

1. Follow [the Umicom C tool setup](../../../../lessons/03-native-code/developing-with-umicom-c/index.md). Stay in that PowerShell session so `$Uc` still names the tool. Return to your practice folder. Save [counts.uc](014/counts.uc) there.
2. Find `umicom_run`. The tool supplies its single input. The initial answer stays at −1 unless both comparisons are true. Follow the two conditions for the input six.
3. Compile the source to a new artifact. Use an unused name for the output. Check its instruction budget. Stop if either compilation or the budget check fails.

```c
int umicom_run(int done)
{
    /* Minus one is outside every valid remaining count, including zero. */
    int left = -1;
    if (done >= 0 && done <= 5) {
        left = 5 - done;
    }
    return left;
}
```

```powershell
& $Uc compile-input .\counts.uc .\counts.umcb
& $Uc budget-input .\counts.umcb
& $Uc check-input-fuel .\counts.umcb 64
& $Uc exec-input .\counts.umcb 4 --max-steps 64
& $Uc exec-input .\counts.umcb 5 --max-steps 64
& $Uc exec-input .\counts.umcb 6 --max-steps 64
```

Read the returned values in order. Expect 1, 0 and −1. Try the remaining two inputs from the C example. If the tool reports an input or execution error, read [how to check an input artifact](../../../../lessons/03-native-code/developing-with-umicom-c/03-bind-one-input.md) before interpreting the result.

### Trace the RV64 function

First read [registers and branches](../../../../start/computer-to-c/assembly-foundations/02-read-registers-memory-and-branches.md). Use the [Ubuntu or WSL tool setup](../../../../start/computer-to-c/assembly-foundations/01-set-up-the-assembly-tools.md) for RISC-V. Save [remaining.S](014/remaining.S) with a capital S beside the original C file.

```asm
    .text
    .globl remaining
    .type remaining, @function
remaining:
    # The C caller supplies a signed int in a0. Refuse it before subtracting.
    blt  a0, zero, .Linvalid
    addi t0, zero, 5
    blt  t0, a0, .Linvalid
    sub  a0, t0, a0
    ret
.Linvalid:
    addi a0, zero, -1
    ret
    .size remaining, .-remaining
    .section .note.GNU-stack,"",@progbits
```

1. In this calling convention the first integer arrives in register `a0`. Track four in that register. The register called `zero` always reads as zero.
2. Read `blt` as “branch if less than”. The first comparison rejects negative counts. Four passes. The next instruction adds five to zero and puts the plan in temporary register `t0`.
3. The second comparison asks whether five is less than the input. Four passes again. Subtract the count from the plan, leaving one in `a0`. The caller reads the result there after `ret`.
4. Try six on paper. The second branch sends execution to `.Linvalid`. Find the instruction that puts minus one in the result register.

![RV64 register trace for completed counts of four and six](014/registers.svg)

In Bash, use the original C caller and select its external function declaration with `-DUSE_RV64`. The cross compiler links the assembly definition. Static linking in this exercise lets the emulator use the resulting program without a separate target loader.

```bash
riscv64-linux-gnu-gcc-14 -std=c17 -Wall -Wextra -static -DUSE_RV64 counts.c remaining.S -o counts-rv64
qemu-riscv64 ./counts-rv64
echo $?
```

Check the same five pairs and status as before. An undefined reference to remaining usually means the assembly file was left out or the symbol name differs. A missing startup object or C library calls for the cross-development packages in the setup lesson.

**Explain the result.** Which input reaches the first branch, which reaches the second, and why is zero a valid answer? A negative count takes the first branch. Six takes the second. Five completed checks leave zero, so the caller must keep zero distinct from the refusal value.

[D](index.md) · [C++](../../learning-cpp/practical/index.md) · [Java](../../learning-java/practical/index.md) · [Python](../../learning-python/practical/index.md)
