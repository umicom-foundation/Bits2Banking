<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/023/script.md

PURPOSE:
Record Group two counts in a struct with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 023 · Group two counts in a struct

**Cast** · Sammy (@image2) and Adam (@image4) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson23.d](lesson23.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson23.d -of=lesson23.exe
.\lesson23.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson23.d -of=lesson23
./lesson23
```

## 0:00–0:26 · Type

*Sammy places the editor and the terminal side by side. Frame the left side of @image1.*

**Adam.** How do I make sure I keep the planned and completed values from the same report together?

**Sammy.** A structure defines one type with named fields. We can create a report from that type, then use the dot to select the particular count we want.

## 0:26–1:02 · Read the example

*Zoom to lesson23.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Group two counts in a struct](screen.svg)

```d
import std.stdio : writeln;
struct Report {
    int planned;
    int completed;
}

void main()
{
    auto report = Report(8, 5);
    writeln(report.planned - report.completed);
}
```

**Sammy.** Find the fields in declaration order. Planned comes before completed.

**Adam.** I nearly put five first. That would change which field was the plan.

**Sammy.** The first argument fills planned. The second fills completed. Auto infers Report for this variable.

## 1:02–1:43 · Fields

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Type — Report. Fields — 8 and 5. Pending — 3](trace.svg)

*Pointer order* · `Report → 8 and 5 → 3`

**Sammy.** Read the fields from the same object before subtracting. Only use ordered, nonnegative counts here.

*Return to the terminal. Hold the output in frame while Adam reads it.*

```text
3
```

## 1:43–2:18 · Pending

**Adam.** Can I change just the second field?

*Let viewers predict the change. Adam compares the revised example with the first run.*

**Sammy.** Set report.completed to eight after creating the report. The first field remains eight and the calculation now prints zero.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../024/script.md)
