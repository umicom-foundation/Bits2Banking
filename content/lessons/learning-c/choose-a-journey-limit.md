<!--
Umicom Bits2Banking
File: content/lessons/learning-c/choose-a-journey-limit.md

PURPOSE:
Teach a setup-first C workflow for the Journey exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Choose a journey limit in C

Step 3 of 3. Keep the same journey and change the question it answers.

## Plan the calculation

For this journey, write 1 when the total is at least 20 minutes and 0 when it is shorter. A trip of exactly 20 minutes reaches the limit.

~~~text
bus ← 12
walk ← 8
total ← bus + walk
if total is at least 20
    show 1
otherwise
    show 0
~~~

## Edit the same program

Open **journey.c** from the Explorer pane. Keep the two starting numbers and their sum. Use the complete version below to change how the answer is reported, then save.

~~~c
#include <stdio.h>

int main(void)
{
    int bus = 12;
    int walk = 8;
    int total = bus + walk;
    if (total >= 20) {
        puts("1");
    } else {
        puts("0");
    }
    return 0;
}
~~~

## Read what each part does

1. Each int gives a whole number a name. The plus sign adds the two named values.
2. The expression inside the parentheses compares two numbers. puts writes the one-character answer followed by a newline.
3. Only one answer is reported for a journey. Changing an input and running the same file again lets you see the other outcome.

## Run it and find the answer

In the terminal from step 1, run each line in order. The first creates the runnable file. The second runs it.

~~~powershell
gcc -Wall -Wextra journey.c -o journey.exe
.\journey.exe
~~~

With **12** and **8**, expect **1**. Change the walk to **7** and run again. The total drops to 19, so the answer becomes **0**.

If gcc says it cannot find journey.c, type **dir**. The folder should contain journey.c. If you see journey.c.txt, rename it in the editor.

[Previous · Add two journey times](add-two-journey-times.md) · [Course contents](index.md) · [Next · Repeating work with a loop](05-repeat-with-a-boundary.md)

## Compare the same step in ten other languages

Stay with C using Next. Open an example below when you want to compare how another language expresses the same idea. In an offline reader, open the other course pack for its complete program.

| Course | Matching operation | Example |
|---|---|---|
| [C++ course](../03-native-code/learning-cpp/index.md) | `if (total >= 20)` | [Worked example](../03-native-code/learning-cpp/choose-a-journey-limit.md) |
| [Java course](../03-native-code/learning-java/index.md) | `if (total >= 20)` | [Worked example](../03-native-code/learning-java/choose-a-journey-limit.md) |
| [Python course](../02-programming/learning-python/index.md) | `if total >= 20:` | [Worked example](../02-programming/learning-python/choose-a-journey-limit.md) |
| [JavaScript course](../04-web/learning-javascript/index.md) | `if (total >= 20)` | [Worked example](../04-web/learning-javascript/choose-a-journey-limit.md) |
| [D course](../03-native-code/learning-d/index.md) | `if (total >= 20)` | [Worked example](../03-native-code/learning-d/choose-a-journey-limit.md) |
| [Rust course](../03-native-code/learning-rust/index.md) | `if total >= 20 {` | [Worked example](../03-native-code/learning-rust/choose-a-journey-limit.md) |
| [Pascal course](../02-programming/learning-pascal/index.md) | `if total >= 20 then` | [Worked example](../02-programming/learning-pascal/choose-a-journey-limit.md) |
| [FreeBASIC course](../03-native-code/learning-freebasic/index.md) | `If total >= 20 Then` | [Worked example](../03-native-code/learning-freebasic/choose-a-journey-limit.md) |
| [Umicom C course](../03-native-code/umicom-c-keyword-reference/index.md) | `if (total >= 20)` | [Worked example](../03-native-code/umicom-c-keyword-reference/choose-a-journey-limit.md) |
| [RISC-V Assembly course](../03-native-code/learning-riscv-assembly/index.md) | `slt x29, x7, x28 → xori x29, x29, 1` | [Worked example](../03-native-code/learning-riscv-assembly/choose-a-journey-limit.md) |
