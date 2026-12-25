<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/009/script.md

PURPOSE:
Record Keep the fractional part of a mean with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 009 · Keep the fractional part of a mean

**Cast** · Sammy (@image2) and Adam (@image4) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson09.d](lesson09.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson09.d -of=lesson09.exe
.\lesson09.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson09.d -of=lesson09
./lesson09
```

## 0:00–0:26 · Integer

*At the workstation, Adam points to the file in the editor. Frame the left side of @image1.*

**Adam.** The result variable is a double. Why did my average lose the fraction?

**Sammy.** The division happens before we store the answer. With two integer operands, twenty-two divided by three gives seven. Putting that seven in a double afterwards cannot recover the missing fraction.

## 0:26–1:02 · Read the example

*Zoom to lesson09.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Keep the fractional part of a mean](screen.svg)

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

**Sammy.** Evaluate the first division while both operands are integers.

**Adam.** I thought the decimal places were lost when the number was printed. Let me check the division itself.

**Sammy.** In the second expression, cast converts total to double before the division. The other operand participates in floating-point arithmetic.

## 1:02–1:43 · Convert first

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Integer — 22 / 3. Convert first — 22.0 / 3. Display — 7.33](trace.svg)

*Pointer order* · `22 / 3 → 22.0 / 3 → 7.33`

**Sammy.** Each %.2f formats one answer with two digits after the decimal point. It changes the display, not the stored value.

*Return to the terminal. Hold the output in frame while Adam reads it.*

```text
7.00 and 7.33
```

## 1:43–2:18 · Display

**Adam.** What if I change the divisor to 3.0 instead?

*Let viewers predict the change. Adam compares the revised example with the first run.*

**Sammy.** That also gives floating-point division. Try it in the first expression. Both displayed results should become 7.33.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../010/script.md)
