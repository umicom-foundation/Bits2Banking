<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/069/lesson.md

PURPOSE:
Teach See which calls actually run with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 069 · See which calls actually run

[Video script](script.md) · [Example file](lesson69.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**If a function chooses its first argument, can the second argument still do work?**

Let’s count function calls. We’ll compare a conditional expression with an ordinary function that returns its first argument. Both produce the same value. Watch the counter as well.

## 1. Select one branch

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Each call of sample records one visit and returns seven. The conditional expression evaluates only the selected branch.

## 2. Save `lesson69.d`

Type this example in a plain text file, or save [the complete source](lesson69.d) under the same name. Read the first pair, then reset the counter. With ordinary value parameters the calls supplying both arguments run before first returns.

```d
import std.stdio : writeln;
int calls;
int sample() { ++calls; return 7; }
int first(int a, int b) { return a; }

void main()
{
    bool ready = true;
    int x = ready ? sample() : sample();
    writeln(x, " ", calls);
    calls = 0;
    int y = first(sample(), sample());
    writeln(y, " ", calls);
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson69.d -of=lesson69.exe
.\lesson69.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson69.d -of=lesson69
./lesson69
```

![D editor and terminal mock-up for See which calls actually run](screen.svg)

## 4. Clear the count

Compare the second number on each line. We only need the total number of calls, so this observation does not depend on argument order.

![Select one branch — 1 call. Clear the count — 0. Pass two values — 2 calls](trace.svg)

**Expected terminal output**

```text
7 1
7 2
```

## 5. Pass two values

Will changing ready to false change the first count?

**Check your result.** The other branch runs once. You still see seven and one. Replace that branch with the literal seven and the first count falls to zero.

**If you get stuck.** Reset the counter between the two measurements. Otherwise the second total includes the first visit.

**Related reading** · [Distinguish conditional selection from argument evaluation](../../../../../lessons/03-native-code/learning-d/44-distinguish-conditional-selection-from-argument-evaluation.md)

[Previous lesson](../068/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../070/lesson.md)
