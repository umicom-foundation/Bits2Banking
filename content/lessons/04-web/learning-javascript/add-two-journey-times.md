<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-javascript/add-two-journey-times.md

PURPOSE:
Teach a setup-first JavaScript workflow for the Journey exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Add two journey times in JavaScript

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

In the project folder from step 1, choose **File → New Text File**. Save it as **journey.html**, type the program below, then press **Ctrl+S**.

~~~html
<!doctype html>
<html lang="en">
<meta charset="utf-8">
<title>Journey time</title>
<p id="answer"></p>
<script>
    const bus = 12;
    const walk = 8;
    const total = bus + walk;
    document.getElementById("answer").textContent = total;
</script>
</html>
~~~

## Read what each part does

1. The line containing id="answer" gives the page an empty paragraph for the result.
2. Inside script, const names a value. The plus sign adds bus and walk.
3. getElementById finds the paragraph. Setting textContent puts the number on the visible page. After saving an edit, refresh that tab.

## Run it and find the answer

In the terminal from step 1, run each line in order. 

~~~powershell
Start-Process .\journey.html
~~~

The expected number is **20**. Change the walk from **8** to **7**, save and run again. Expect **19**. Restore **8** for the next lesson.

![Diagram separating the file list, editor and output area](../../../assets/diagrams/ide-workspace-panes.svg)

*The editor contains the saved instructions. Read the answer in the terminal or, for this web page, in the browser tab.*

If the page shows the source text, check that the filename ends in .html. If a second run shows an old number, save the file and refresh the same browser tab.

[Previous · Set up your workspace](set-up-your-workspace.md) · [Course contents](index.md) · [Next · Choose a journey limit](choose-a-journey-limit.md)

## Compare the same step in ten other languages

Stay with JavaScript using Next. Open an example below when you want to compare how another language expresses the same idea. In an offline reader, open the other course pack for its complete program.

| Course | Matching operation | Example |
|---|---|---|
| [C course](../../learning-c/index.md) | `int total = bus + walk;` | [Worked example](../../learning-c/add-two-journey-times.md) |
| [C++ course](../../03-native-code/learning-cpp/index.md) | `int total = bus + walk;` | [Worked example](../../03-native-code/learning-cpp/add-two-journey-times.md) |
| [Java course](../../03-native-code/learning-java/index.md) | `int total = bus + walk;` | [Worked example](../../03-native-code/learning-java/add-two-journey-times.md) |
| [Python course](../../02-programming/learning-python/index.md) | `total = bus + walk` | [Worked example](../../02-programming/learning-python/add-two-journey-times.md) |
| [D course](../../03-native-code/learning-d/index.md) | `int total = bus + walk;` | [Worked example](../../03-native-code/learning-d/add-two-journey-times.md) |
| [Rust course](../../03-native-code/learning-rust/index.md) | `let total = bus + walk;` | [Worked example](../../03-native-code/learning-rust/add-two-journey-times.md) |
| [Pascal course](../../02-programming/learning-pascal/index.md) | `total := bus + walk;` | [Worked example](../../02-programming/learning-pascal/add-two-journey-times.md) |
| [FreeBASIC course](../../03-native-code/learning-freebasic/index.md) | `Dim As Integer total = bus + walk` | [Worked example](../../03-native-code/learning-freebasic/add-two-journey-times.md) |
| [Umicom C course](../../03-native-code/umicom-c-keyword-reference/index.md) | `int total = bus + walk;` | [Worked example](../../03-native-code/umicom-c-keyword-reference/add-two-journey-times.md) |
| [RISC-V Assembly course](../../03-native-code/learning-riscv-assembly/index.md) | `add x7, x5, x6` | [Worked example](../../03-native-code/learning-riscv-assembly/add-two-journey-times.md) |
