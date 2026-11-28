<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-freebasic/choose-a-journey-limit.md

PURPOSE:
Teach a setup-first FreeBASIC workflow for the Journey exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Choose a journey limit in FreeBASIC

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

Open **journey.bas** from the Explorer pane. Keep the two starting numbers and their sum. Use the complete version below to change how the answer is reported, then save.

~~~basic
Dim As Integer bus = 12
Dim As Integer walk = 8
Dim As Integer total = bus + walk
If total >= 20 Then
    Print 1
Else
    Print 0
End If
~~~

## Read what each part does

1. The expression bus + walk is evaluated when total is created.
2. Then begins the first choice. Else supplies the other choice, and End If finishes the decision.
3. Only one answer is reported for a journey. Changing an input and running the same file again lets you see the other outcome.

## Run it and find the answer

In the terminal from step 1, run each line in order. The first creates the runnable file. The second runs it.

~~~powershell
& $fbc journey.bas -x journey.exe
.\journey.exe
~~~

With **12** and **8**, expect **1**. Change the walk to **7** and run again. The total drops to 19, so the answer becomes **0**.

If PowerShell says the expression after & is invalid, enter the $fbc prompt again in that same terminal. Confirm the path ends in fbc.exe.

[Previous · Add two journey times](add-two-journey-times.md) · [Course contents](index.md) · [Next · Names, values and number types](02-names-values-and-number-types.md)

## Compare the same step in ten other languages

Stay with FreeBASIC using Next. Open an example below when you want to compare how another language expresses the same idea. In an offline reader, open the other course pack for its complete program.

| Course | Matching operation | Example |
|---|---|---|
| [C course](../../learning-c/index.md) | `if (total >= 20)` | [Worked example](../../learning-c/choose-a-journey-limit.md) |
| [C++ course](../learning-cpp/index.md) | `if (total >= 20)` | [Worked example](../learning-cpp/choose-a-journey-limit.md) |
| [Java course](../learning-java/index.md) | `if (total >= 20)` | [Worked example](../learning-java/choose-a-journey-limit.md) |
| [Python course](../../02-programming/learning-python/index.md) | `if total >= 20:` | [Worked example](../../02-programming/learning-python/choose-a-journey-limit.md) |
| [JavaScript course](../../04-web/learning-javascript/index.md) | `if (total >= 20)` | [Worked example](../../04-web/learning-javascript/choose-a-journey-limit.md) |
| [D course](../learning-d/index.md) | `if (total >= 20)` | [Worked example](../learning-d/choose-a-journey-limit.md) |
| [Rust course](../learning-rust/index.md) | `if total >= 20 {` | [Worked example](../learning-rust/choose-a-journey-limit.md) |
| [Pascal course](../../02-programming/learning-pascal/index.md) | `if total >= 20 then` | [Worked example](../../02-programming/learning-pascal/choose-a-journey-limit.md) |
| [Umicom C course](../umicom-c-keyword-reference/index.md) | `if (total >= 20)` | [Worked example](../umicom-c-keyword-reference/choose-a-journey-limit.md) |
| [RISC-V Assembly course](../learning-riscv-assembly/index.md) | `slt x29, x7, x28 → xori x29, x29, 1` | [Worked example](../learning-riscv-assembly/choose-a-journey-limit.md) |
