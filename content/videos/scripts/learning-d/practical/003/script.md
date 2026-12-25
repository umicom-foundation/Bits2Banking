<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/003/script.md

PURPOSE:
Record Comments and punctuation with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 003 · Comments and punctuation

**Cast** · Sammy (@image2) and Sara (@image5) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson03.d](lesson03.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson03.d -of=lesson03.exe
.\lesson03.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson03.d -of=lesson03
./lesson03
```

## 0:00–0:26 · First line

*Sammy places the editor and the terminal side by side. Frame the left side of @image1.*

**Sara.** There are words in this file that never appear in the report. How can I tell which ones?

**Sammy.** A comment is a note for a person reading the source. A string is text the program can use. The difference is easier to see if the same punctuation appears in both places.

## 0:26–1:02 · Read the example

*Zoom to lesson03.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Comments and punctuation](screen.svg)

```d
import std.stdio : writeln;

void main()
{
    // Leave the heading visible.
    writeln("Build report");
    // writeln("Status: ready");
}
```

**Sammy.** Find the two slashes at the start of the first line. The compiler skips the remaining text on that line.

**Sara.** The heading has quotation marks. The note above it starts with two slashes.

**Sammy.** The next line is an instruction. Its quotation marks enclose the message.

## 1:02–1:43 · Second line

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![First line — note. Second line — call. Third line — comment](trace.svg)

*Pointer order* · `note → call → comment`

**Sammy.** The last line looks like another call, but the opening slashes keep it from running.

*Return to the terminal. Hold the output in frame while Sara reads it.*

```text
Build report
```

## 1:43–2:18 · Third line

**Sara.** Would two slashes inside the quotation marks turn the rest into a comment?

*Let viewers predict the change. Sara compares the revised example with the first run.*

**Sammy.** Put them inside the first message and rebuild. They print as part of the text. Now uncover the last call by removing its leading slashes in the practice copy.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../004/script.md)
