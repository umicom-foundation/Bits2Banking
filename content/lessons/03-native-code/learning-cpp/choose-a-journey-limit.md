<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-cpp/choose-a-journey-limit.md

PURPOSE:
Teach a setup-first C++ workflow for the Journey exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Choose a journey limit in C++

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

Open **journey.cpp** from the Explorer pane. Keep the two starting numbers and their sum. Use the complete version below to change how the answer is reported, then save.

~~~cpp
#include <iostream>

int main()
{
    int bus = 12;
    int walk = 8;
    int total = bus + walk;
    if (total >= 20) {
        std::cout << 1 << '\n';
    } else {
        std::cout << 0 << '\n';
    }
}
~~~

## Read what each part does

1. int tells C++ that bus, walk and total hold whole numbers.
2. Only the output inside the chosen braces runs. std::cout can display an integer directly.
3. Only one answer is reported for a journey. Changing an input and running the same file again lets you see the other outcome.

## Run it and find the answer

In the terminal from step 1, run each line in order. The first creates the runnable file. The second runs it.

~~~powershell
g++ -Wall -Wextra journey.cpp -o journey.exe
.\journey.exe
~~~

With **12** and **8**, expect **1**. Change the walk to **7** and run again. The total drops to 19, so the answer becomes **0**.

If the link step mentions cout and fails, use **g++** for the command. It links the C++ standard library for this example.

[Previous · Add two journey times](add-two-journey-times.md) · [Course contents](index.md) · [Next · Objects and a note journal](01-objects-and-a-note-journal.md)

## Compare the same step in ten other languages

Stay with C++ using Next. Open an example below when you want to compare how another language expresses the same idea. In an offline reader, open the other course pack for its complete program.

| Course | Matching operation | Example |
|---|---|---|
| [C course](../../learning-c/index.md) | `if (total >= 20)` | [Worked example](../../learning-c/choose-a-journey-limit.md) |
| [Java course](../learning-java/index.md) | `if (total >= 20)` | [Worked example](../learning-java/choose-a-journey-limit.md) |
| [Python course](../../02-programming/learning-python/index.md) | `if total >= 20:` | [Worked example](../../02-programming/learning-python/choose-a-journey-limit.md) |
| [JavaScript course](../../04-web/learning-javascript/index.md) | `if (total >= 20)` | [Worked example](../../04-web/learning-javascript/choose-a-journey-limit.md) |
| [D course](../learning-d/index.md) | `if (total >= 20)` | [Worked example](../learning-d/choose-a-journey-limit.md) |
| [Rust course](../learning-rust/index.md) | `if total >= 20 {` | [Worked example](../learning-rust/choose-a-journey-limit.md) |
| [Pascal course](../../02-programming/learning-pascal/index.md) | `if total >= 20 then` | [Worked example](../../02-programming/learning-pascal/choose-a-journey-limit.md) |
| [FreeBASIC course](../learning-freebasic/index.md) | `If total >= 20 Then` | [Worked example](../learning-freebasic/choose-a-journey-limit.md) |
| [Umicom C course](../umicom-c-keyword-reference/index.md) | `if (total >= 20)` | [Worked example](../umicom-c-keyword-reference/choose-a-journey-limit.md) |
| [RISC-V Assembly course](../learning-riscv-assembly/index.md) | `slt x29, x7, x28 → xori x29, x29, 1` | [Worked example](../learning-riscv-assembly/choose-a-journey-limit.md) |
