<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/005/script.md

PURPOSE:
Record Choose a type for each field with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 005 · Choose a type for each field

**Cast** · Sammy (@image2) and Sara (@image5) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson05.d](lesson05.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson05.d -of=lesson05.exe
.\lesson05.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson05.d -of=lesson05
./lesson05
```

## 0:00–0:26 · Count

*At the workstation, Sara points to the file in the editor. Frame the left side of @image1.*

**Sara.** Why can’t I use one type for everything in the report?

**Sammy.** Look at what each field means. The check count is a whole number. A duration can include part of a millisecond. A status label is text. Each type tells D what operations are available.

## 0:26–1:02 · Read the example

*Zoom to lesson05.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Choose a type for each field](screen.svg)

```d
import std.stdio : writeln;

void main()
{
    int checks = 3;
    double ms = 7.5;
    string state = "ready";
    bool complete = false;
    writeln(checks, " checks, ", ms, " ms");
    writeln(state, " / ", complete);
}
```

**Sammy.** Match the literal 3 to int and the decimal value to double.

**Sara.** I’ve used quotation marks for ready. Do I need them around false as well?

**Sammy.** The letters in ready need quotation marks because we want a string. The Boolean value false is a language keyword.

## 1:02–1:43 · Time

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Count — int. Time — double. Complete — bool](trace.svg)

*Pointer order* · `int → double → bool`

**Sammy.** Read each print call in order, including the spaces inside the text. The units come from the message.

*Return to the terminal. Hold the output in frame while Sara reads it.*

```text
3 checks, 7.5 ms
ready / false
```

## 1:43–2:18 · Complete

**Sara.** If the count changes to zero, does complete automatically change as well?

*Let viewers predict the change. Sara compares the revised example with the first run.*

**Sammy.** These are independent variables. Try changing just the count. To tie them together, initialise complete with the comparison checks == 0.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../006/script.md)
