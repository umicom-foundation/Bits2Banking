<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/073/lesson.md

PURPOSE:
Teach Compare rounding with truncation with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 073 · Compare rounding with truncation

[Video script](script.md) · [Example file](lesson73.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**If I convert minus two and a half to an integer, do I get minus three?**

A conversion to int drops the fractional part of a representable value. Rounding to the nearest whole number follows a different rule. Let’s see what happens halfway between two integers.

## 1. Choose a value

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Mark minus three and minus two on a number line. The input sits exactly in the middle. Both examples are finite and comfortably within the range of int.

## 2. Save `lesson73.d`

Type this example in a plain text file, or save [the complete source](lesson73.d) under the same name. Look at the cast first. Discarding the fraction takes a negative value toward zero as well. The stored integer is minus two.

```d
import std.stdio : writeln;
import std.math.rounding : round;

void main()
{
    foreach (x; [2.5, -2.5]) {
        int whole = cast(int)x;
        writeln(whole, " ", round(x));
    }
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson73.d -of=lesson73.exe
.\lesson73.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson73.d -of=lesson73
./lesson73
```

![D editor and terminal mock-up for Compare rounding with truncation](screen.svg)

## 4. Move toward zero

The round function chooses the nearest integer value and resolves a tie away from zero. The returned value still has a floating-point type.

![Choose a value — −2.5. Move toward zero — −2. Round a tie — −3](trace.svg)

**Expected terminal output**

```text
2 3
-2 -3
```

## 5. Round a tie

Which results would I see for minus 2.25?

**Check your result.** Both columns display minus two. If the input came from outside the program, you would first need to check that it was finite and within the allowed range before converting it.

**If you get stuck.** Use a decimal point in both literals. Integer division in the input would lose the fraction before round received it.

**Related reading** · [Separate rounding from checked integer conversion](../../../../../lessons/03-native-code/learning-d/48-separate-rounding-from-checked-integer-conversion.md)

[Previous lesson](../072/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../074/lesson.md)
