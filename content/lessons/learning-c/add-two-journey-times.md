<!--
Umicom Bits2Banking
File: content/lessons/learning-c/add-two-journey-times.md

PURPOSE:
Teach a setup-first C workflow for the Journey exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Add two journey times in C

Step 2 of 3. Use your workspace to add the two parts of a journey.

## Plan the calculation

The bus takes 12 minutes. The walk from the stop takes 8 minutes. To find the journey time, add the two parts.

~~~text
bus ← 12
walk ← 8
total ← bus + walk
show total
~~~

## Create your first file

In the project folder from step 1, choose **File → New Text File**. Save it as **journey.c**, type the program below, then press **Ctrl+S**.

~~~c
#include <stdio.h>

int main(void)
{
    int bus = 12;
    int walk = 8;
    int total = bus + walk;
    printf("%d\n", total);
    return 0;
}
~~~

## Read what each part does

1. The first line makes printf available. The braces around main enclose the instructions that run.
2. Each int gives a whole number a name. The plus sign adds the two named values.
3. In printf, %d stands for the integer you want to display. The final return 0 tells the operating system the run finished normally.

## Run it and find the answer

In the terminal from step 1, run each line in order. The first creates the runnable file. The second runs it.

~~~powershell
gcc -Wall -Wextra journey.c -o journey.exe
.\journey.exe
~~~

The expected number is **20**. Change the walk from **8** to **7**, save and run again. Expect **19**. Restore **8** for the next lesson.

![Diagram separating the file list, editor and output area](../../assets/diagrams/ide-workspace-panes.svg)

*The editor contains the saved instructions. Read the answer in the terminal.*

If gcc says it cannot find journey.c, type **dir**. The folder should contain journey.c. If you see journey.c.txt, rename it in the editor.

[Previous · Set up your workspace](set-up-your-workspace.md) · [Course contents](index.md) · [Next · Choose a journey limit](choose-a-journey-limit.md)

## Compare the same step in ten other languages

Stay with C using Next. Open an example below when you want to compare how another language expresses the same idea. In an offline reader, open the other course pack for its complete program.

| Course | Matching operation | Example |
|---|---|---|
| [C++ course](../03-native-code/learning-cpp/index.md) | `int total = bus + walk;` | [Worked example](../03-native-code/learning-cpp/add-two-journey-times.md) |
| [Java course](../03-native-code/learning-java/index.md) | `int total = bus + walk;` | [Worked example](../03-native-code/learning-java/add-two-journey-times.md) |
| [Python course](../02-programming/learning-python/index.md) | `total = bus + walk` | [Worked example](../02-programming/learning-python/add-two-journey-times.md) |
| [JavaScript course](../04-web/learning-javascript/index.md) | `const total = bus + walk;` | [Worked example](../04-web/learning-javascript/add-two-journey-times.md) |
| [D course](../03-native-code/learning-d/index.md) | `int total = bus + walk;` | [Worked example](../03-native-code/learning-d/add-two-journey-times.md) |
| [Rust course](../03-native-code/learning-rust/index.md) | `let total = bus + walk;` | [Worked example](../03-native-code/learning-rust/add-two-journey-times.md) |
| [Pascal course](../02-programming/learning-pascal/index.md) | `total := bus + walk;` | [Worked example](../02-programming/learning-pascal/add-two-journey-times.md) |
| [FreeBASIC course](../03-native-code/learning-freebasic/index.md) | `Dim As Integer total = bus + walk` | [Worked example](../03-native-code/learning-freebasic/add-two-journey-times.md) |
| [Umicom C course](../03-native-code/umicom-c-keyword-reference/index.md) | `int total = bus + walk;` | [Worked example](../03-native-code/umicom-c-keyword-reference/add-two-journey-times.md) |
| [RISC-V Assembly course](../03-native-code/learning-riscv-assembly/index.md) | `add x7, x5, x6` | [Worked example](../03-native-code/learning-riscv-assembly/add-two-journey-times.md) |
