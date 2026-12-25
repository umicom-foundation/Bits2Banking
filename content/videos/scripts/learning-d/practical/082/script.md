<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/082/script.md

PURPOSE:
Record Print a repeatable summary with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 082 · Print a repeatable summary

**Cast** · Sammy (@image2) and Sara (@image5) · **Rehearsal time** 2:38

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson82.d](lesson82.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson82.d -of=lesson82.exe
.\lesson82.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson82.d -of=lesson82
./lesson82
```

## 0:00–0:26 · Tally four steps

*Sammy and Sara sit beside the office monitor. Frame the left side of @image1.*

**Sara.** How can I compare two summaries without rearranging the original steps?

**Sammy.** Keep the steps in execution order. Build a separate tally by kind and sort only the keys of that tally. The original report stays useful for tracing the program.

## 0:26–1:02 · Read the example

*Zoom to lesson82.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Print a repeatable summary](screen.svg)

```d
import std.stdio : writeln;
import std.algorithm.sorting : sort;

void main()
{
    auto steps = ["statement", "statement", "statement", "return"];
    size_t[string] counts;
    foreach (s; steps) counts[s] = counts.get(s, 0) + 1;
    auto keys = counts.keys;
    sort(keys);
    foreach (key; keys) writeln(key, "=", counts[key]);
    writeln("First: ", steps[0]);
}
```

**Sammy.** Write one mark for every step. In an associative array the text of the step kind identifies the corresponding count.

**Sara.** The tally has two entries even though the report had four steps.

**Sammy.** The first lookup of a new key supplies a default of zero. Add one on each visit and store the new count under that key.

## 1:02–1:43 · Sort the keys

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Tally four steps — 3 + 1. Sort the keys — return first. Check step one — statement](trace.svg)

*Pointer order* · `3 + 1 → return first → statement`

**Sammy.** Sort the separate array of keys before printing. Return comes first alphabetically while statement remains the first recorded step.

*Return to the terminal. Hold the output in frame while Sara reads it.*

```text
return=1
statement=3
First: statement
```

## 1:43–2:38 · Check step one

**Sara.** Can the first line of the summary stay the same if I reverse the input?

*Let viewers predict the change. Sara compares the revised example with the first run.*

**Sammy.** Yes. Put return at the start and the three statements after it. The first two output lines stay the same. The final line now identifies return as the first step.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../083/script.md)
