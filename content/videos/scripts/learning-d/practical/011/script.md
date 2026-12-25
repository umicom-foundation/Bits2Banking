<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/011/script.md

PURPOSE:
Record Convert a typed count with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 011 · Convert a typed count

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:38

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson11.d](lesson11.d). Use the build or run instructions for the presenting computer. Have `5` ready to type.

**PowerShell**

```powershell
dmd lesson11.d -of=lesson11.exe
.\lesson11.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson11.d -of=lesson11
./lesson11
```

## 0:00–0:26 · Read

*Sammy places the editor and the terminal side by side. Frame the left side of @image1.*

**Islam.** I typed 5. Why can’t I immediately subtract that from eight?

**Sammy.** The keyboard supplied a line of text. We need to interpret the digits as a number first. A conversion can fail, so we’ll give a mistyped count its own outcome.

## 0:26–1:02 · Read the example

*Zoom to lesson11.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Convert a typed count](screen.svg)

```d
import std.stdio : writeln;
import std.stdio : readln;
import std.string : strip;
import std.conv : to, ConvException;

void main()
{
    writeln("Completed?");
    try {
        int done = to!int(strip(readln()));
        writeln("Count: ", done);
    } catch (ConvException e) {
        writeln("Expected a whole number.");
    }
}
```

**Sammy.** Type 5 and press Enter. Work from the innermost parentheses outwards, reading the line and trimming it.

**Islam.** So the digits start out as text, just like the letters in a status.

**Sammy.** The exclamation mark selects int as the target type of the conversion. A successful conversion gives us a number.

## 1:02–1:43 · Convert

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Read — text. Convert — to!int. Value — 5](trace.svg)

*Pointer order* · `text → to!int → 5`

**Sammy.** For a conversion error control passes to catch. The print call that uses done is skipped.

*Return to the terminal. Type `5` and press Enter. Hold the output in frame while Islam reads it.*

```text
Completed?
5
Count: 5
```

## 1:43–2:38 · Value

**Islam.** Would a negative number also count as a conversion error?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** Try -1. It fits an int, so conversion succeeds. The rule that a completed count cannot be negative needs a separate check. Try x to take the error path.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../012/script.md)
