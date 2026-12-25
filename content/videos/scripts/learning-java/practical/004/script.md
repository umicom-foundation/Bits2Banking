<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/004/script.md

PURPOSE:
Record Choose the type of a division with a live Java demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 004 · Choose the type of a division

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [Lesson04.java](Lesson04.java). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
javac Lesson04.java
java Lesson04
```

**Ubuntu Bash**

```bash
javac Lesson04.java
java Lesson04
```

## 0:00–0:26 · Divide two ints

*Sammy brings the editor onto the office projector. Frame the left side of @image1.*

**Islam.** I stored my answer in a double. Why did the fraction disappear?

**Sammy.** The compiler looks at the operands when it decides how to divide. The assignment comes afterwards. We’ll calculate the same average twice and use the same display settings for both results.

## 0:26–1:02 · Read the example

*Zoom to Lesson04.java. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![Java editor and terminal mock-up for Choose the type of a division](screen.svg)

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

**Sammy.** Integer division drops the fractional part toward zero. For this input the integer result is seven. Java can store that seven in a double, but the fraction has already gone.

**Islam.** The first expression has no floating-point operand.

**Sammy.** Place the cast immediately before total. That makes the second division a floating-point calculation. The parentheses enclose the target type.

## 1:02–1:43 · Convert the numerator

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Divide two ints — 7. Convert the numerator — 22.0 / 3. Print two places — 7.00 and 7.33](trace.svg)

*Pointer order* · `7 → 22.0 / 3 → 7.00 and 7.33`

**Sammy.** Each percent sign followed by dot two f prints one number to two decimal places. Locale.ROOT keeps the decimal point consistent here. Percent n finishes the line.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
7.00 and 7.33
```

## 1:43–2:18 · Print two places

**Islam.** If I put parentheses around the entire division and cast that, will it work?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** Casting the result of total divided by three gives 7.00 again. Convert an operand before dividing or use the literal 3.0.

[Practise this example](lesson.md) · [Java recording guide](../index.md) · [Next script](../005/script.md)
