<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/024/lesson.md

PURPOSE:
Teach Build a short check report with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 024 · Build a short check report

[Video script](script.md) · [Example file](lesson24.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Can we make a summary from several rows and still notice a mistake in just one of them?**

Keep the original order and inspect each record separately. An invalid row should get a warning of its own. The next valid row should still appear in the report.

## 1. Read

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Identify the name, plan and completed fields in each record. Each plan is four.

## 2. Save `lesson24.d`

Type this example in a plain text file, or save [the complete source](lesson24.d) under the same name. Walk the first row through both comparisons. Four completed leaves zero. The second row leaves one.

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

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson24.d -of=lesson24.exe
.\lesson24.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson24.d -of=lesson24
./lesson24
```

![D editor and terminal mock-up for Build a short check report](screen.svg)

## 4. Write

Keep the label with the calculation so a reader can trace each result back to its row.

![Read — 4 − 4. Write — 4 − 3. Pending — 0 and 1](trace.svg)

**Expected terminal output**

```text
Read: 0
Write: 1
```

## 5. Pending

What should happen if the first row claims five completed?

**Check your result.** The first line becomes Read: invalid. Continue skips its subtraction. The Write row still prints one. This checks the warning and the next valid row in a single run.

**If you get stuck.** Use a comma between the two Report values. Close the array with a square bracket before the semicolon.

**Related reading** · [D course](../../../../../lessons/03-native-code/learning-d/index.md)

[Previous lesson](../023/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../025/lesson.md)
