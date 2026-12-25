<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/004/lesson.md

PURPOSE:
Teach Choose the type of a division with a complete local Java example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 004 · Choose the type of a division

[Video script](script.md) · [Example file](Lesson04.java) · [Screen](screen.svg) · [Illustration](trace.svg)

**I stored my answer in a double. Why did the fraction disappear?**

The compiler looks at the operands when it decides how to divide. The assignment comes afterwards. We’ll calculate the same average twice and use the same display settings for both results.

## 1. Divide two ints

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Integer division drops the fractional part toward zero. For this input the integer result is seven. Java can store that seven in a double, but the fraction has already gone.

## 2. Save `Lesson04.java`

Type this example in a plain text file, or save [the complete source](Lesson04.java) under the same name. Place the cast immediately before total. That makes the second division a floating-point calculation. The parentheses enclose the target type.

```java
import java.util.Locale;

public class Lesson04 {
    public static void main(String[] args) {
        int total = 22;
        double first = total / 3;
        double second = (double) total / 3;
        System.out.printf(Locale.ROOT, "%.2f and %.2f%n", first, second);
    }
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
javac Lesson04.java
java Lesson04
```

**Ubuntu · Bash**

```bash
javac Lesson04.java
java Lesson04
```

![Java editor and terminal mock-up for Choose the type of a division](screen.svg)

## 4. Convert the numerator

Each percent sign followed by dot two f prints one number to two decimal places. Locale.ROOT keeps the decimal point consistent here. Percent n finishes the line.

![Divide two ints — 7. Convert the numerator — 22.0 / 3. Print two places — 7.00 and 7.33](trace.svg)

**Expected terminal output**

```text
7.00 and 7.33
```

## 5. Print two places

If I put parentheses around the entire division and cast that, will it work?

**Check your result.** Casting the result of total divided by three gives 7.00 again. Convert an operand before dividing or use the literal 3.0.

**If you get stuck.** Keep the import above the public class. Include both values after the format string in the same order as the placeholders.

**Related reading** · [Compare with D](../../../learning-d/practical/009/lesson.md)

[Previous lesson](../003/lesson.md) · [All Java demonstrations](../index.md) · [Next lesson](../005/lesson.md)
