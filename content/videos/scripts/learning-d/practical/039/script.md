<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/039/script.md

PURPOSE:
Record Trace an indexed collection with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 039 · Trace an indexed collection

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson39.d](lesson39.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson39.d -of=lesson39.exe
.\lesson39.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson39.d -of=lesson39
./lesson39
```

## 0:00–0:26 · Position 0

*Sammy places the editor and the terminal side by side. Frame the left side of @image1.*

**Islam.** Do I need one loop for the index and another for the value?

**Sammy.** A foreach loop can give you both. This is useful when the number beside a row tells you where a particular result came from.

## 0:26–1:02 · Read the example

*Zoom to lesson39.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Trace an indexed collection](screen.svg)

```d
import std.stdio : writeln;

void main()
{
    int[] counts = [3, 5, 2];
    int sum;
    foreach (i, value; counts) {
        sum += value;
        writeln(i, ": ", value);
    }
    writeln("Total: ", sum);
}
```

**Sammy.** In D a plain int variable starts at zero by default.

**Islam.** I’ll keep the positions in a separate column from the values.

**Sammy.** The first loop variable receives the position. The second receives the element.

## 1:02–1:43 · Position 1

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Position 0 — 3. Position 1 — 3 + 5. Position 2 — 8 + 2](trace.svg)

*Pointer order* · `3 → 3 + 5 → 8 + 2`

**Sammy.** Compare the accumulated total with the three printed values. The index numbers never enter the sum.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
0: 3
1: 5
2: 2
Total: 10
```

## 1:43–2:18 · Position 2

**Islam.** Can I total just the last two counts?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** Use counts[1 .. 3] as the input. The values are five and two. Indices in this loop start at zero again.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../040/script.md)
