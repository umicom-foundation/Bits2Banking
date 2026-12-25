<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/002/script.md

PURPOSE:
Record Read an import and a call with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 002 · Read an import and a call

**Cast** · Sammy (@image2) and Adam (@image4) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson02.d](lesson02.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson02.d -of=lesson02.exe
.\lesson02.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson02.d -of=lesson02
./lesson02
```

## 0:00–0:26 · Module

*Sammy and Adam sit beside the office monitor. Frame the left side of @image1.*

**Adam.** How does D know that writeln means print something?

**Sammy.** It’s a function from the standard library, a collection of code supplied with the language tools. The import at the top selects this function from the module called std.stdio.

## 0:26–1:02 · Read the example

*Zoom to lesson02.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Read an import and a call](screen.svg)

```d
import std.stdio : writeln;

void main()
{
    writeln("Build report");
    writeln("Status: ready");
}
```

**Sammy.** Read the part before the colon as the module name. Find the selected name after the colon.

**Adam.** I can see the same name three times. Only the last two have a message in parentheses.

**Sammy.** Follow main from the first pair of quotes to the semicolon. That completes one call.

## 1:02–1:43 · Function

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Module — std.stdio. Function — writeln. Calls — 2](trace.svg)

*Pointer order* · `std.stdio → writeln → 2`

**Sammy.** Move down to the second call. The first call has already ended its line, so the status goes underneath the heading.

*Return to the terminal. Hold the output in frame while Adam reads it.*

```text
Build report
Status: ready
```

## 1:43–2:18 · Calls

**Adam.** Can I swap the two messages without changing the import?

*Let viewers predict the change. Adam compares the revised example with the first run.*

**Sammy.** Exchange the complete lines inside main. Status now appears first. The same function runs twice in the new order.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../003/script.md)
