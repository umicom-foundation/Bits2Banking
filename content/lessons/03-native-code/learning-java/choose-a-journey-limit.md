<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-java/choose-a-journey-limit.md

PURPOSE:
Teach a setup-first Java workflow for the Journey exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Choose a journey limit in Java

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

Open **Journey.java** from the Explorer pane. Keep the two starting numbers and their sum. Use the complete version below to change how the answer is reported, then save.

~~~java
public class Journey {
    public static void main(String[] args) {
        int bus = 12;
        int walk = 8;
        int total = bus + walk;
        if (total >= 20) {
            System.out.println(1);
        } else {
            System.out.println(0);
        }
    }
}
~~~

## Read what each part does

1. The launcher starts main. The three int lines name the two times and add them together.
2. The comparison produces true or false. println displays the integer from the selected block.
3. Only one answer is reported for a journey. Changing an input and running the same file again lets you see the other outcome.

## Run it and find the answer

In the terminal from step 1, run each line in order. The first creates the runnable file. The second runs it.

~~~powershell
javac Journey.java
java -cp . Journey
~~~

With **12** and **8**, expect **1**. Change the walk to **7** and run again. The total drops to 19, so the answer becomes **0**.

If javac asks for Journey.java, check the capital J and confirm you saved the file. If java cannot find the class, check that javac produced Journey.class here.

[Previous · Add two journey times](add-two-journey-times.md) · [Course contents](index.md) · [Next · Add values in a loop](12-add-values-in-a-loop.md)

## Compare the same step in ten other languages

Stay with Java using Next. Open an example below when you want to compare how another language expresses the same idea. In an offline reader, open the other course pack for its complete program.

| Course | Matching operation | Example |
|---|---|---|
| [C course](../../learning-c/index.md) | `if (total >= 20)` | [Worked example](../../learning-c/choose-a-journey-limit.md) |
| [C++ course](../learning-cpp/index.md) | `if (total >= 20)` | [Worked example](../learning-cpp/choose-a-journey-limit.md) |
| [Python course](../../02-programming/learning-python/index.md) | `if total >= 20:` | [Worked example](../../02-programming/learning-python/choose-a-journey-limit.md) |
| [JavaScript course](../../04-web/learning-javascript/index.md) | `if (total >= 20)` | [Worked example](../../04-web/learning-javascript/choose-a-journey-limit.md) |
| [D course](../learning-d/index.md) | `if (total >= 20)` | [Worked example](../learning-d/choose-a-journey-limit.md) |
| [Rust course](../learning-rust/index.md) | `if total >= 20 {` | [Worked example](../learning-rust/choose-a-journey-limit.md) |
| [Pascal course](../../02-programming/learning-pascal/index.md) | `if total >= 20 then` | [Worked example](../../02-programming/learning-pascal/choose-a-journey-limit.md) |
| [FreeBASIC course](../learning-freebasic/index.md) | `If total >= 20 Then` | [Worked example](../learning-freebasic/choose-a-journey-limit.md) |
| [Umicom C course](../umicom-c-keyword-reference/index.md) | `if (total >= 20)` | [Worked example](../umicom-c-keyword-reference/choose-a-journey-limit.md) |
| [RISC-V Assembly course](../learning-riscv-assembly/index.md) | `slt x29, x7, x28 → xori x29, x29, 1` | [Worked example](../learning-riscv-assembly/choose-a-journey-limit.md) |
