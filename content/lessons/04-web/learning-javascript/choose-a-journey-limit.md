<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-javascript/choose-a-journey-limit.md

PURPOSE:
Teach a setup-first JavaScript workflow for the Journey exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Choose a journey limit in JavaScript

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

Open **journey.html** from the Explorer pane. Keep the two starting numbers and their sum. Use the complete version below to change how the answer is reported, then save.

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
    const answer = document.getElementById("answer");
    if (total >= 20) {
        answer.textContent = "1";
    } else {
        answer.textContent = "0";
    }
</script>
</html>
~~~

## Read what each part does

1. Inside script, const names a value. The plus sign adds bus and walk.
2. Both choices write to the same paragraph. Which text appears depends on the duration.
3. Only one answer is reported for a journey. Changing an input and running the same file again lets you see the other outcome.

## Run it and find the answer

In the terminal from step 1, run each line in order. 

~~~powershell
Start-Process .\journey.html
~~~

With **12** and **8**, expect **1**. Change the walk to **7** and run again. The total drops to 19, so the answer becomes **0**.

If the page shows the source text, check that the filename ends in .html. If a second run shows an old number, save the file and refresh the same browser tab.

[Previous · Add two journey times](add-two-journey-times.md) · [Course contents](index.md) · [Next · Events and visible state](01-events-and-visible-state.md)

## Compare the same step in ten other languages

Stay with JavaScript using Next. Open an example below when you want to compare how another language expresses the same idea. In an offline reader, open the other course pack for its complete program.

| Course | Matching operation | Example |
|---|---|---|
| [C course](../../learning-c/index.md) | `if (total >= 20)` | [Worked example](../../learning-c/choose-a-journey-limit.md) |
| [C++ course](../../03-native-code/learning-cpp/index.md) | `if (total >= 20)` | [Worked example](../../03-native-code/learning-cpp/choose-a-journey-limit.md) |
| [Java course](../../03-native-code/learning-java/index.md) | `if (total >= 20)` | [Worked example](../../03-native-code/learning-java/choose-a-journey-limit.md) |
| [Python course](../../02-programming/learning-python/index.md) | `if total >= 20:` | [Worked example](../../02-programming/learning-python/choose-a-journey-limit.md) |
| [D course](../../03-native-code/learning-d/index.md) | `if (total >= 20)` | [Worked example](../../03-native-code/learning-d/choose-a-journey-limit.md) |
| [Rust course](../../03-native-code/learning-rust/index.md) | `if total >= 20 {` | [Worked example](../../03-native-code/learning-rust/choose-a-journey-limit.md) |
| [Pascal course](../../02-programming/learning-pascal/index.md) | `if total >= 20 then` | [Worked example](../../02-programming/learning-pascal/choose-a-journey-limit.md) |
| [FreeBASIC course](../../03-native-code/learning-freebasic/index.md) | `If total >= 20 Then` | [Worked example](../../03-native-code/learning-freebasic/choose-a-journey-limit.md) |
| [Umicom C course](../../03-native-code/umicom-c-keyword-reference/index.md) | `if (total >= 20)` | [Worked example](../../03-native-code/umicom-c-keyword-reference/choose-a-journey-limit.md) |
| [RISC-V Assembly course](../../03-native-code/learning-riscv-assembly/index.md) | `slt x29, x7, x28 → xori x29, x29, 1` | [Worked example](../../03-native-code/learning-riscv-assembly/choose-a-journey-limit.md) |
