<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/078/lesson.md

PURPOSE:
Teach Count complete lines within a limit with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 078 · Count complete lines within a limit

[Video script](script.md) · [Example file](lesson78.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**If a report ends halfway through the last line, should I count that line?**

The saved report format requires a line feed after every complete record. We’ll practise finding those boundaries with a short string and a deliberately small byte limit.

## 1. Count the bytes

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Draw five boxes. Each letter uses one byte here. Each backslash n in the source represents a single line feed in the string.

## 2. Save `lesson78.d`

Type this example in a plain text file, or save [the complete source](lesson78.d) under the same name. Check the total before counting boundaries. The loop advances one byte at a time. Only the two line feeds increase lines.

```d
import std.stdio : writeln;

void main()
{
    string data = "A\nB\nC";
    enum limit = 5;
    if (data.length > limit) {
        writeln("over limit");
        return;
    }
    size_t lines;
    foreach (char b; data) if (b == '\n') ++lines;
    writeln(lines);
    writeln(data.length > 0 && data[$-1] != '\n');
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson78.d -of=lesson78.exe
.\lesson78.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson78.d -of=lesson78
./lesson78
```

![D editor and terminal mock-up for Count complete lines within a limit](screen.svg)

## 4. Count line feeds

The last expression checks for a nonempty string before reading its final byte. True flags an unfinished line. A complete report reader would refuse this input.

![Count the bytes — 5. Count line feeds — 2. Find a partial line — true](trace.svg)

![A and B each have a following line feed. C occupies the fifth byte with no room left for an ending.](record-endings.svg)

LF stands for line feed. Each LF completes the preceding line. C uses the last byte allowed by the practice limit. Finishing that line needs a sixth byte.

**Expected terminal output**

```text
2
true
```

## 5. Find a partial line

What if I add one last line feed?

**Check your result.** That makes six bytes, so the first message is over limit. Raise the practice limit to six as well and you get three complete lines and false for the partial line.

**If you get stuck.** Keep a single backslash before n. The related reader also checks individual line lengths and valid line endings.

**Related reading** · [Count complete report lines within a byte limit](../../../../../lessons/03-native-code/learning-d/53-count-complete-report-lines-within-a-byte-limit.md)

[Previous lesson](../077/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../079/lesson.md)
