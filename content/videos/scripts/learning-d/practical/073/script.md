<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/073/script.md

PURPOSE:
Record Compare rounding with truncation with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 073 · Compare rounding with truncation

**Cast** · Sammy (@image2) and Sara (@image5) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson73.d](lesson73.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson73.d -of=lesson73.exe
.\lesson73.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson73.d -of=lesson73
./lesson73
```

## 0:00–0:26 · Choose a value

*At the workstation, Sara points to the file in the editor. Frame the left side of @image1.*

**Sara.** If I convert minus two and a half to an integer, do I get minus three?

**Sammy.** A conversion to int drops the fractional part of a representable value. Rounding to the nearest whole number follows a different rule. Let’s see what happens halfway between two integers.

## 0:26–1:02 · Read the example

*Zoom to lesson73.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Compare rounding with truncation](screen.svg)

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

**Sammy.** Mark minus three and minus two on a number line. The input sits exactly in the middle. Both examples are finite and comfortably within the range of int.

**Sara.** The minus sign makes the direction easier to see.

**Sammy.** Look at the cast first. Discarding the fraction takes a negative value toward zero as well. The stored integer is minus two.

## 1:02–1:43 · Move toward zero

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Choose a value — −2.5. Move toward zero — −2. Round a tie — −3](trace.svg)

*Pointer order* · `−2.5 → −2 → −3`

**Sammy.** The round function chooses the nearest integer value and resolves a tie away from zero. The returned value still has a floating-point type.

*Return to the terminal. Hold the output in frame while Sara reads it.*

```text
2 3
-2 -3
```

## 1:43–2:18 · Round a tie

**Sara.** Which results would I see for minus 2.25?

*Let viewers predict the change. Sara compares the revised example with the first run.*

**Sammy.** Both columns display minus two. If the input came from outside the program, you would first need to check that it was finite and within the allowed range before converting it.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../074/script.md)
