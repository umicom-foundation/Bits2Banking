<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/059/lesson.md

PURPOSE:
Teach Count lazy evaluations with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 059 · Count lazy evaluations

[Video script](script.md) · [Example file](lesson59.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**If a function receives a calculation instead of a number, how often does that calculation run?**

A lazy parameter delays evaluation until the function uses it. Reading the parameter twice can run the calculation twice. We’ll keep a counter so we can see the difference.

## 1. First read

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Passing the expression does not increment calls immediately.

## 2. Save `lesson59.d`

Type this example in a plain text file, or save [the complete source](lesson59.d) under the same name. The first read increases it to one. The second read increases it again. Each read has its own statement.

```d
import std.stdio : writeln;
int twice(lazy int value) {
    int a = value;
    int b = value;
    return a + b;
}

void main()
{
    int calls = 0;
    int result = twice(++calls);
    writeln(result, " ", calls);
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson59.d -of=lesson59.exe
.\lesson59.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson59.d -of=lesson59
./lesson59
```

![D editor and terminal mock-up for Count lazy evaluations](screen.svg)

## 4. Second read

Add the two local values. Compare the sum with the final number of evaluations.

![First read — 1. Second read — 2. Sum — 3](trace.svg)

**Expected terminal output**

```text
3 2
```

## 5. Sum

How would I reuse exactly the same number twice?

**Check your result.** Initialise b from a instead of value. The result becomes two and the counter finishes at one. Delaying a calculation does not automatically store its result.

**If you get stuck.** Keep the reads in separate statements so the order of effects is visible.

**Related reading** · [Distinguish lazy evaluation from caching](../../../../../lessons/03-native-code/learning-d/34-distinguish-lazy-evaluation-from-caching.md)

[Previous lesson](../058/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../060/lesson.md)
