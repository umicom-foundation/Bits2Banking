<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/064/script.md

PURPOSE:
Record Count UTF-8 bytes and code points with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 064 · Count UTF-8 bytes and code points

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson64.d](lesson64.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson64.d -of=lesson64.exe
.\lesson64.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson64.d -of=lesson64
./lesson64
```

## 0:00–0:26 · Read A

*Sammy brings the editor onto the office projector. Frame the left side of @image1.*

**Islam.** Why does a string with two letters have a length of three?

**Sammy.** D stores a string as UTF-8 code units. Each one is a byte. Some letters need several bytes. Let’s put a Latin A beside a Greek capital omega and count them in two ways.

## 0:26–1:02 · Read the example

*Zoom to lesson64.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Count UTF-8 bytes and code points](screen.svg)

```d
import std.stdio : writeln;

void main()
{
    string text = "A\u03A9";
    size_t points;
    foreach (dchar symbol; text) ++points;
    writeln(text.length, " ", points);
}
```

**Sammy.** The backslash and u introduce a Unicode escape in the source. The compiler uses that code point in the string.

**Islam.** So the six characters I typed for that escape disappear when the compiler reads it.

**Sammy.** A takes one byte. Omega takes two. The three hexadecimal byte values in the diagram describe the stored UTF-8 text.

## 1:02–1:43 · Read omega

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Read A — 41. Read omega — CE A9. Compare counts — 3 bytes / 2 points](trace.svg)

*Close-up on @image1. Count the three byte positions with the pointer, then span the last two positions in one movement.*

![Byte 0 contains 41 for A. Bytes 1 and 2 hold CE and A9 together for omega.](utf8-boundaries.svg)

*Pointer order* · `41 → CE A9 → 3 bytes / 2 points`

**Sammy.** Declaring the loop variable as dchar asks D to decode the text as it iterates. Two iterations reach the end. Display width is a separate question.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
3 2
```

## 1:43–2:18 · Compare counts

**Islam.** What happens if I replace omega with the letter B?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** The numbers become two and two. Each letter in AB occupies a single UTF-8 byte. Combining marks can make even a code point count differ from the number of visible symbols.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../065/script.md)
