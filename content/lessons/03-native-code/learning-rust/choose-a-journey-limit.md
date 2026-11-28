<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-rust/choose-a-journey-limit.md

PURPOSE:
Teach a setup-first Rust workflow for the Journey exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Choose a journey limit in Rust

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

Open **journey.rs** from the Explorer pane. Keep the two starting numbers and their sum. Use the complete version below to change how the answer is reported, then save.

~~~rust
fn main() {
    let bus = 12;
    let walk = 8;
    let total = bus + walk;
    if total >= 20 {
        println!("1");
    } else {
        println!("0");
    }
}
~~~

## Read what each part does

1. let gives the two travel times names. The compiler can infer an integer type for these values.
2. The condition comes after if. Rust uses braces around each block even when it contains a single instruction.
3. Only one answer is reported for a journey. Changing an input and running the same file again lets you see the other outcome.

## Run it and find the answer

In the terminal from step 1, run each line in order. The first creates the runnable file. The second runs it.

~~~powershell
rustc journey.rs -o journey.exe
.\journey.exe
~~~

With **12** and **8**, expect **1**. Change the walk to **7** and run again. The total drops to 19, so the answer becomes **0**.

If rustc reports a missing linker, check that the GCC package was installed in UCRT64 and its bin folder is on the PowerShell PATH.

[Previous · Add two journey times](add-two-journey-times.md) · [Course contents](index.md) · [Next · Values and a first program](01-values-and-a-first-program.md)

## Compare the same step in ten other languages

Stay with Rust using Next. Open an example below when you want to compare how another language expresses the same idea. In an offline reader, open the other course pack for its complete program.

| Course | Matching operation | Example |
|---|---|---|
| [C course](../../learning-c/index.md) | `if (total >= 20)` | [Worked example](../../learning-c/choose-a-journey-limit.md) |
| [C++ course](../learning-cpp/index.md) | `if (total >= 20)` | [Worked example](../learning-cpp/choose-a-journey-limit.md) |
| [Java course](../learning-java/index.md) | `if (total >= 20)` | [Worked example](../learning-java/choose-a-journey-limit.md) |
| [Python course](../../02-programming/learning-python/index.md) | `if total >= 20:` | [Worked example](../../02-programming/learning-python/choose-a-journey-limit.md) |
| [JavaScript course](../../04-web/learning-javascript/index.md) | `if (total >= 20)` | [Worked example](../../04-web/learning-javascript/choose-a-journey-limit.md) |
| [D course](../learning-d/index.md) | `if (total >= 20)` | [Worked example](../learning-d/choose-a-journey-limit.md) |
| [Pascal course](../../02-programming/learning-pascal/index.md) | `if total >= 20 then` | [Worked example](../../02-programming/learning-pascal/choose-a-journey-limit.md) |
| [FreeBASIC course](../learning-freebasic/index.md) | `If total >= 20 Then` | [Worked example](../learning-freebasic/choose-a-journey-limit.md) |
| [Umicom C course](../umicom-c-keyword-reference/index.md) | `if (total >= 20)` | [Worked example](../umicom-c-keyword-reference/choose-a-journey-limit.md) |
| [RISC-V Assembly course](../learning-riscv-assembly/index.md) | `slt x29, x7, x28 → xori x29, x29, 1` | [Worked example](../learning-riscv-assembly/choose-a-journey-limit.md) |
