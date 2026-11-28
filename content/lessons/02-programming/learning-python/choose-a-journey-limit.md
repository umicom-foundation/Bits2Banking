<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-python/choose-a-journey-limit.md

PURPOSE:
Teach a setup-first Python workflow for the Journey exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Choose a journey limit in Python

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

Open **journey.py** from the Explorer pane. Keep the two starting numbers and their sum. Use the complete version below to change how the answer is reported, then save.

~~~python
bus = 12
walk = 8
total = bus + walk
if total >= 20:
    print(1)
else:
    print(0)
~~~

## Read what each part does

1. The expression on the right is calculated first. The result is given the name total.
2. The colon begins each block. The four spaces before print show which choice owns that instruction.
3. Only one answer is reported for a journey. Changing an input and running the same file again lets you see the other outcome.

## Run it and find the answer

In the terminal from step 1, run each line in order. 

~~~powershell
py -3.14 journey.py
~~~

With **12** and **8**, expect **1**. Change the walk to **7** and run again. The total drops to 19, so the answer becomes **0**.

If a terminal shows >>>, you are inside the interactive interpreter. Enter **exit()** to return to PowerShell, then run the command with the filename.

[Previous · Add two journey times](add-two-journey-times.md) · [Course contents](index.md) · [Next · Names, lists and note functions](01-names-lists-and-note-functions.md)

## Compare the same step in ten other languages

Stay with Python using Next. Open an example below when you want to compare how another language expresses the same idea. In an offline reader, open the other course pack for its complete program.

| Course | Matching operation | Example |
|---|---|---|
| [C course](../../learning-c/index.md) | `if (total >= 20)` | [Worked example](../../learning-c/choose-a-journey-limit.md) |
| [C++ course](../../03-native-code/learning-cpp/index.md) | `if (total >= 20)` | [Worked example](../../03-native-code/learning-cpp/choose-a-journey-limit.md) |
| [Java course](../../03-native-code/learning-java/index.md) | `if (total >= 20)` | [Worked example](../../03-native-code/learning-java/choose-a-journey-limit.md) |
| [JavaScript course](../../04-web/learning-javascript/index.md) | `if (total >= 20)` | [Worked example](../../04-web/learning-javascript/choose-a-journey-limit.md) |
| [D course](../../03-native-code/learning-d/index.md) | `if (total >= 20)` | [Worked example](../../03-native-code/learning-d/choose-a-journey-limit.md) |
| [Rust course](../../03-native-code/learning-rust/index.md) | `if total >= 20 {` | [Worked example](../../03-native-code/learning-rust/choose-a-journey-limit.md) |
| [Pascal course](../learning-pascal/index.md) | `if total >= 20 then` | [Worked example](../learning-pascal/choose-a-journey-limit.md) |
| [FreeBASIC course](../../03-native-code/learning-freebasic/index.md) | `If total >= 20 Then` | [Worked example](../../03-native-code/learning-freebasic/choose-a-journey-limit.md) |
| [Umicom C course](../../03-native-code/umicom-c-keyword-reference/index.md) | `if (total >= 20)` | [Worked example](../../03-native-code/umicom-c-keyword-reference/choose-a-journey-limit.md) |
| [RISC-V Assembly course](../../03-native-code/learning-riscv-assembly/index.md) | `slt x29, x7, x28 → xori x29, x29, 1` | [Worked example](../../03-native-code/learning-riscv-assembly/choose-a-journey-limit.md) |
