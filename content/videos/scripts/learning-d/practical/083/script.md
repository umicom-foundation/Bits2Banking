<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/083/script.md

PURPOSE:
Record Keep diagnostics out of the summary with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 083 · Keep diagnostics out of the summary

**Cast** · Sammy (@image2) and Adam (@image4) · **Rehearsal time** 2:38

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson83.d](lesson83.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson83.d -of=lesson83.exe
.\lesson83.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson83.d -of=lesson83
./lesson83
```

## 0:00–0:26 · Choose a branch

*Sammy places the editor and the terminal side by side. Frame the left side of @image1.*

**Adam.** How do I save the result without putting error messages into the same file?

**Sammy.** A terminal often shows normal output and diagnostics together. The program can write them to separate streams. Let’s send a successful result to one and a refusal to the other.

## 0:26–1:02 · Read the example

*Zoom to lesson83.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Keep diagnostics out of the summary](screen.svg)

```d
import std.stdio : writeln;
import std.stdio : stderr;

void main()
{
    bool accepted = true;
    if (accepted) {
        writeln("value=42");
    } else {
        stderr.writeln("Report refused");
    }
}
```

**Sammy.** Find the two calls. The plain writeln writes to standard output. The call starting with stderr writes to the diagnostic stream.

**Adam.** Both messages look like ordinary text in the terminal.

**Sammy.** With the flag set to true, the program writes one summary line. Point to the other branch and predict which stream would receive it.

## 1:02–1:43 · Write the summary

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Choose a branch — true. Write the summary — stdout. Check diagnostics — empty](trace.svg)

*Pointer order* · `true → stdout → empty`

**Sammy.** Change the flag to false and rebuild. The terminal shows Report refused. Directing just standard output to a new file makes the distinction visible.

*Return to the terminal. Hold the output in frame while Adam reads it.*

```text
value=42
```

## 1:43–2:38 · Check diagnostics

**Adam.** If the summary file is empty, can I conclude that nothing was written?

*Let viewers predict the change. Adam compares the revised example with the first run.*

**Sammy.** Check the diagnostic stream as well. In the second run it receives the message while standard output is empty. A production tool also needs to return an appropriate exit status.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../084/script.md)
