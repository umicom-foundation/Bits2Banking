<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/019/script.md

PURPOSE:
Record Read an array using foreach with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 019 · Read an array using foreach

**Cast** · Sammy (@image2) and Sara (@image5) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson19.d](lesson19.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson19.d -of=lesson19.exe
.\lesson19.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson19.d -of=lesson19
./lesson19
```

## 0:00–0:26 · First

*Sammy places the editor and the terminal side by side. Frame the left side of @image1.*

**Sara.** Can I find the total without keeping track of an index?

**Sammy.** An array holds several values of the same type in order. A foreach loop can give us the next value each time round. The total lives outside that loop.

## 0:26–1:02 · Read the example

*Zoom to lesson19.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Read an array using foreach](screen.svg)

```d
import std.stdio : writeln;

void main()
{
    int[] times = [12, 18, 15];
    int total = 0;
    foreach (ms; times) {
        total += ms;
    }
    writeln("Total ms: ", total);
}
```

**Sammy.** Read the square brackets after int as a dynamic array of integers.

**Sara.** I’ll keep a column for the current reading and another for the sum.

**Sammy.** For each element, add its value to the existing total. Follow twelve with eighteen and fifteen.

## 1:02–1:43 · After second

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![First — 12. After second — 30. After third — 45](trace.svg)

*Pointer order* · `12 → 30 → 45`

**Sammy.** Only the final sum is printed because writeln comes after the loop.

*Return to the terminal. Hold the output in frame while Sara reads it.*

```text
Total ms: 45
```

## 1:43–2:18 · After third

**Sara.** How could I watch the total change?

*Let viewers predict the change. Sara compares the revised example with the first run.*

**Sammy.** Put another writeln of total just after the addition inside the braces. You should see twelve, thirty and forty-five before the final labelled line.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../020/script.md)
