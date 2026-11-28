<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-python/add-two-journey-times.md

PURPOSE:
Teach a setup-first Python workflow for the Journey exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Add two journey times in Python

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

In the project folder from step 1, choose **File → New Text File**. Save it as **journey.py**, type the program below, then press **Ctrl+S**.

~~~python
bus = 12
walk = 8
total = bus + walk
print(total)
~~~

## Read what each part does

1. The first two lines attach names to whole numbers. Python determines the type from the values.
2. The expression on the right is calculated first. The result is given the name total.
3. print displays that number. Python runs these lines in order when you give the filename to the launcher.

## Run it and find the answer

In the terminal from step 1, run each line in order. 

~~~powershell
py -3.14 journey.py
~~~

The expected number is **20**. Change the walk from **8** to **7**, save and run again. Expect **19**. Restore **8** for the next lesson.

![Diagram separating the file list, editor and output area](../../../assets/diagrams/ide-workspace-panes.svg)

*The editor contains the saved instructions. Read the answer in the terminal.*

If a terminal shows >>>, you are inside the interactive interpreter. Enter **exit()** to return to PowerShell, then run the command with the filename.

[Previous · Set up your workspace](set-up-your-workspace.md) · [Course contents](index.md) · [Next · Choose a journey limit](choose-a-journey-limit.md)

## Compare the same step in ten other languages

Stay with Python using Next. Open an example below when you want to compare how another language expresses the same idea. In an offline reader, open the other course pack for its complete program.

| Course | Matching operation | Example |
|---|---|---|
| [C course](../../learning-c/index.md) | `int total = bus + walk;` | [Worked example](../../learning-c/add-two-journey-times.md) |
| [C++ course](../../03-native-code/learning-cpp/index.md) | `int total = bus + walk;` | [Worked example](../../03-native-code/learning-cpp/add-two-journey-times.md) |
| [Java course](../../03-native-code/learning-java/index.md) | `int total = bus + walk;` | [Worked example](../../03-native-code/learning-java/add-two-journey-times.md) |
| [JavaScript course](../../04-web/learning-javascript/index.md) | `const total = bus + walk;` | [Worked example](../../04-web/learning-javascript/add-two-journey-times.md) |
| [D course](../../03-native-code/learning-d/index.md) | `int total = bus + walk;` | [Worked example](../../03-native-code/learning-d/add-two-journey-times.md) |
| [Rust course](../../03-native-code/learning-rust/index.md) | `let total = bus + walk;` | [Worked example](../../03-native-code/learning-rust/add-two-journey-times.md) |
| [Pascal course](../learning-pascal/index.md) | `total := bus + walk;` | [Worked example](../learning-pascal/add-two-journey-times.md) |
| [FreeBASIC course](../../03-native-code/learning-freebasic/index.md) | `Dim As Integer total = bus + walk` | [Worked example](../../03-native-code/learning-freebasic/add-two-journey-times.md) |
| [Umicom C course](../../03-native-code/umicom-c-keyword-reference/index.md) | `int total = bus + walk;` | [Worked example](../../03-native-code/umicom-c-keyword-reference/add-two-journey-times.md) |
| [RISC-V Assembly course](../../03-native-code/learning-riscv-assembly/index.md) | `add x7, x5, x6` | [Worked example](../../03-native-code/learning-riscv-assembly/add-two-journey-times.md) |
