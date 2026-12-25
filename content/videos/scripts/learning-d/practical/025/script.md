<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/025/script.md

PURPOSE:
Record Follow a call from main with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 025 · Follow a call from main

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson25.d](lesson25.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson25.d -of=lesson25.exe
.\lesson25.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson25.d -of=lesson25
./lesson25
```

## 0:00–0:26 · Arguments

*At the workstation, Islam points to the file in the editor. Frame the left side of @image1.*

**Islam.** Which line produces the number and which line puts it on screen?

**Sammy.** The progress example does both on one line. Separate the two jobs so you can inspect the result before you display it.

## 0:26–1:02 · Read the example

*Zoom to lesson25.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Follow a call from main](screen.svg)

```d
import std.stdio : writeln;
int remainingLessons(int total, int done) {
    return total - done;
}

void main()
{
    int left = remainingLessons(4, 1);
    writeln("Remaining lessons: ", left);
}
```

**Sammy.** Find main first, even though another function appears above it. Follow the call up to the definition.

**Islam.** I can follow the result back to left. That’s where I’d inspect it.

**Sammy.** Write four and one beside the two parameters. Follow the return to the initialiser for left.

## 1:02–1:43 · Function

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Arguments — 4 and 1. Function — 4 − 1. Caller — left = 3](trace.svg)

*Pointer order* · `4 and 1 → 4 − 1 → left = 3`

**Sammy.** The print call adds the label. The full lesson also checks the inputs before allowing subtraction.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
Remaining lessons: 3
```

## 1:43–2:18 · Caller

**Islam.** Can the function return a value without printing it?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** Comment out just the print call in your copy. The calculation remains in the source, but the program has no visible output.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../026/script.md)
