<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/023/lesson.md

PURPOSE:
Teach Group two counts in a struct with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 023 · Group two counts in a struct

[Video script](script.md) · [Example file](lesson23.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**How do I make sure I keep the planned and completed values from the same report together?**

A structure defines one type with named fields. We can create a report from that type, then use the dot to select the particular count we want.

## 1. Type

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Find the fields in declaration order. Planned comes before completed.

## 2. Save `lesson23.d`

Type this example in a plain text file, or save [the complete source](lesson23.d) under the same name. The first argument fills planned. The second fills completed. Auto infers Report for this variable.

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

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson23.d -of=lesson23.exe
.\lesson23.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson23.d -of=lesson23
./lesson23
```

![D editor and terminal mock-up for Group two counts in a struct](screen.svg)

## 4. Fields

Read the fields from the same object before subtracting. Only use ordered, nonnegative counts here.

![Type — Report. Fields — 8 and 5. Pending — 3](trace.svg)

**Expected terminal output**

```text
3
```

## 5. Pending

Can I change just the second field?

**Check your result.** Set report.completed to eight after creating the report. The first field remains eight and the calculation now prints zero.

**If you get stuck.** Check the order of arguments before changing the subtraction.

**Related reading** · [D course](../../../../../lessons/03-native-code/learning-d/index.md)

[Previous lesson](../022/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../024/lesson.md)
