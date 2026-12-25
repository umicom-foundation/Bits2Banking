<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/009/lesson.md

PURPOSE:
Teach Keep the fractional part of a mean with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 009 · Keep the fractional part of a mean

[Video script](script.md) · [Example file](lesson09.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**The result variable is a double. Why did my average lose the fraction?**

The division happens before we store the answer. With two integer operands, twenty-two divided by three gives seven. Putting that seven in a double afterwards cannot recover the missing fraction.

## 1. Integer

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Evaluate the first division while both operands are integers.

## 2. Save `lesson09.d`

Type this example in a plain text file, or save [the complete source](lesson09.d) under the same name. In the second expression, cast converts total to double before the division. The other operand participates in floating-point arithmetic.

```d
import std.stdio : writeln;
import std.stdio : writefln;

void main()
{
    int total = 22;
    double first = total / 3;
    double second = cast(double) total / 3;
    writefln("%.2f and %.2f", first, second);
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson09.d -of=lesson09.exe
.\lesson09.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson09.d -of=lesson09
./lesson09
```

![D editor and terminal mock-up for Keep the fractional part of a mean](screen.svg)

## 4. Convert first

Each %.2f formats one answer with two digits after the decimal point. It changes the display, not the stored value.

![Integer — 22 / 3. Convert first — 22.0 / 3. Display — 7.33](trace.svg)

**Expected terminal output**

```text
7.00 and 7.33
```

## 5. Display

What if I change the divisor to 3.0 instead?

**Check your result.** That also gives floating-point division. Try it in the first expression. Both displayed results should become 7.33.

**If you get stuck.** If both answers are seven, check whether the cast encloses the whole quotient. Convert the numerator first.

**Related reading** · [D course](../../../../../lessons/03-native-code/learning-d/index.md)

[Previous lesson](../008/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../010/lesson.md)
