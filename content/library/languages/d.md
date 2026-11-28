<!--
Umicom Bits2Banking
File: content/library/languages/d.md

PURPOSE:
Introduction to D.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to D

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

D uses named functions and variables. Its standard library includes writeln, which prints a value followed by a new line.

[Open the D worked course](../language-courses/study-d.html) · [All courses A–Z](../course-index/index.md)

## Follow the example

1. Save this complete program as journey.d. The variable holds a time in minutes.

```text
import std.stdio : writeln;

void main() {
    int minutes = 15;
    writeln(minutes * 60);
}
```

2. In PowerShell with LDC installed, run ldc2 journey.d -of=journey.exe and then .\journey.exe.

The output is 900 seconds. For a 20-minute journey the result is 1200. The multiplication changes the unit while leaving minutes unchanged.

## Run the first example in a browser

1. Open the [D Tour welcome page in a second tab](https://tour.dlang.org/tour/en/welcome/welcome-to-d). Find the example editor labelled **playground.d** beside or below the introduction. Keep this Bits2Banking page open so you can read the steps beside the editor.
2. Select the example text inside the D editor. Paste the complete journey program from above, including the import and both braces. Choose **Run**. The output area displays `900`. The program prints a number. We know it means seconds because we multiplied minutes by 60.
3. Change `15` to `20` and choose **Run** again. The output becomes `1200`. If the editor reports an error, check that the line containing `writeln` ends with a semicolon and that the file ends with its closing brace.

## Add the minutes for three journeys

Suppose a travel record contains three journey times. We want to display the total, then use the same program tomorrow when the times change. This example introduces a list and a loop.

1. Replace the example in your practice editor with this complete program. On your own computer, save it as **weekly.d**.

```d
import std.stdio : writeln;

void main()
{
    // Keep the journey times together so the loop can visit each one in order.
    int[] journeys = [15, 20, 10];
    int totalMinutes = 0;
    foreach (minutes; journeys)
    {
        // Carry the running total forward from the previous journey.
        totalMinutes += minutes;
    }
    writeln(totalMinutes, " minutes");
}
```

2. Choose **Run**. In a local PowerShell window with LDC installed, use `ldc2 weekly.d -of=weekly.exe`, then `.\weekly.exe`. The example prints `45 minutes`.
3. Follow the calculation. The brackets hold three values in order. `foreach` gives the name `minutes` to one value at a time. The total starts at 0, becomes 15 after the first journey, 35 after the second, then 45 after the third. The output line is below the loop, so you see one total.
4. Add a fourth value so the list reads `[15, 20, 10, 5]`. Run again. The output reads `50 minutes`. An empty list `[]` produces `0 minutes` because the loop has no values to add.

When a program needs the same calculation in two places, learn how to [move it into a named function](../../lessons/03-native-code/learning-d/03-apply-a-function-to-a-sequence.md). To keep a journey name beside its duration, continue with [grouping related values](../../lessons/03-native-code/learning-d/15-structs-classes-and-interfaces.md). For the full sequence, open the [D course contents](../../lessons/03-native-code/learning-d/index.md).

[Continue with the worked lesson](../../lessons/03-native-code/learning-d/01-install-and-run.md)

[Read D source one token at a time](../tools/d-source.md) · [Find a D keyword and its example](../tools/d-keywords.md)

[Language introductions](index.md) · [Library](../index.md)

## Syntax at a glance

| Syntax | Example and meaning |
| --- | --- |
| [<code>import</code>](../language-courses/study-d.html#syntax-line-1) | Bring the named output function into scope. |
| [<code>foreach</code>](../language-courses/study-d.html#syntax-line-5) | Visit the three counts. |
| [<code>+=</code>](../language-courses/study-d.html#syntax-line-5) | Keep their running total. |
| [<code>writeln</code>](../language-courses/study-d.html#syntax-line-1) | Write the total. |

[Read the pseudocode and compare ten other languages](../language-courses/study-d.html#syntax).
