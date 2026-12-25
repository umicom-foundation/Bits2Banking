<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/024/script.md

PURPOSE:
Record Build a short check report with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 024 · Build a short check report

**Cast** · Sammy (@image2) and Sara (@image5) · **Rehearsal time** 2:38

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson24.d](lesson24.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson24.d -of=lesson24.exe
.\lesson24.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson24.d -of=lesson24
./lesson24
```

## 0:00–0:26 · Read

*Sammy brings the editor onto the office projector. Frame the left side of @image1.*

**Sara.** Can we make a summary from several rows and still notice a mistake in just one of them?

**Sammy.** Keep the original order and inspect each record separately. An invalid row should get a warning of its own. The next valid row should still appear in the report.

## 0:26–1:02 · Read the example

*Zoom to lesson24.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Build a short check report](screen.svg)

```d
import std.stdio : writeln;
struct Report { string name; int plan; int done; }

void main()
{
    auto rows = [Report("Read", 4, 4),
                 Report("Write", 4, 3)];
    foreach (r; rows) {
        if (r.done < 0 || r.done > r.plan) {
            writeln(r.name, ": invalid");
            continue;
        }
        writeln(r.name, ": ", r.plan - r.done);
    }
}
```

**Sammy.** Identify the name, plan and completed fields in each record. Each plan is four.

**Sara.** Three pieces of information go into each row. I’ll follow the row name alongside the numbers.

**Sammy.** Walk the first row through both comparisons. Four completed leaves zero. The second row leaves one.

## 1:02–1:43 · Write

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Read — 4 − 4. Write — 4 − 3. Pending — 0 and 1](trace.svg)

*Pointer order* · `4 − 4 → 4 − 3 → 0 and 1`

**Sammy.** Keep the label with the calculation so a reader can trace each result back to its row.

*Return to the terminal. Hold the output in frame while Sara reads it.*

```text
Read: 0
Write: 1
```

## 1:43–2:38 · Pending

**Sara.** What should happen if the first row claims five completed?

*Let viewers predict the change. Sara compares the revised example with the first run.*

**Sammy.** The first line becomes Read: invalid. Continue skips its subtraction. The Write row still prints one. This checks the warning and the next valid row in a single run.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../025/script.md)
