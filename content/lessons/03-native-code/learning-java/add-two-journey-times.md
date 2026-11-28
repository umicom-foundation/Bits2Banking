<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-java/add-two-journey-times.md

PURPOSE:
Teach a setup-first Java workflow for the Journey exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Add two journey times in Java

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

In the project folder from step 1, choose **File → New Text File**. Save it as **Journey.java**, type the program below, then press **Ctrl+S**.

~~~java
public class Journey {
    public static void main(String[] args) {
        int bus = 12;
        int walk = 8;
        int total = bus + walk;
        System.out.println(total);
    }
}
~~~

## Read what each part does

1. The public class is named Journey. Java expects this name to match Journey.java, including its capital J.
2. The launcher starts main. The three int lines name the two times and add them together.
3. println writes total and ends the line. javac creates Journey.class. In the second command, the dot tells java to find that class in this folder.

## Run it and find the answer

In the terminal from step 1, run each line in order. The first creates the runnable file. The second runs it.

~~~powershell
javac Journey.java
java -cp . Journey
~~~

The expected number is **20**. Change the walk from **8** to **7**, save and run again. Expect **19**. Restore **8** for the next lesson.

![Diagram separating the file list, editor and output area](../../../assets/diagrams/ide-workspace-panes.svg)

*The editor contains the saved instructions. Read the answer in the terminal.*

If javac asks for Journey.java, check the capital J and confirm you saved the file. If java cannot find the class, check that javac produced Journey.class here.

[Previous · Set up your workspace](set-up-your-workspace.md) · [Course contents](index.md) · [Next · Choose a journey limit](choose-a-journey-limit.md)

## Compare the same step in ten other languages

Stay with Java using Next. Open an example below when you want to compare how another language expresses the same idea. In an offline reader, open the other course pack for its complete program.

| Course | Matching operation | Example |
|---|---|---|
| [C course](../../learning-c/index.md) | `int total = bus + walk;` | [Worked example](../../learning-c/add-two-journey-times.md) |
| [C++ course](../learning-cpp/index.md) | `int total = bus + walk;` | [Worked example](../learning-cpp/add-two-journey-times.md) |
| [Python course](../../02-programming/learning-python/index.md) | `total = bus + walk` | [Worked example](../../02-programming/learning-python/add-two-journey-times.md) |
| [JavaScript course](../../04-web/learning-javascript/index.md) | `const total = bus + walk;` | [Worked example](../../04-web/learning-javascript/add-two-journey-times.md) |
| [D course](../learning-d/index.md) | `int total = bus + walk;` | [Worked example](../learning-d/add-two-journey-times.md) |
| [Rust course](../learning-rust/index.md) | `let total = bus + walk;` | [Worked example](../learning-rust/add-two-journey-times.md) |
| [Pascal course](../../02-programming/learning-pascal/index.md) | `total := bus + walk;` | [Worked example](../../02-programming/learning-pascal/add-two-journey-times.md) |
| [FreeBASIC course](../learning-freebasic/index.md) | `Dim As Integer total = bus + walk` | [Worked example](../learning-freebasic/add-two-journey-times.md) |
| [Umicom C course](../umicom-c-keyword-reference/index.md) | `int total = bus + walk;` | [Worked example](../umicom-c-keyword-reference/add-two-journey-times.md) |
| [RISC-V Assembly course](../learning-riscv-assembly/index.md) | `add x7, x5, x6` | [Worked example](../learning-riscv-assembly/add-two-journey-times.md) |
