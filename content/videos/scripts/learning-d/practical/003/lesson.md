<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/003/lesson.md

PURPOSE:
Teach Comments and punctuation with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 003 · Comments and punctuation

[Video script](script.md) · [Example file](lesson03.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**There are words in this file that never appear in the report. How can I tell which ones?**

A comment is a note for a person reading the source. A string is text the program can use. The difference is easier to see if the same punctuation appears in both places.

## 1. First line

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Find the two slashes at the start of the first line. The compiler skips the remaining text on that line.

## 2. Save `lesson03.d`

Type this example in a plain text file, or save [the complete source](lesson03.d) under the same name. The next line is an instruction. Its quotation marks enclose the message.

```d
import std.stdio : writeln;

void main()
{
    // Leave the heading visible.
    writeln("Build report");
    // writeln("Status: ready");
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson03.d -of=lesson03.exe
.\lesson03.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson03.d -of=lesson03
./lesson03
```

![D editor and terminal mock-up for Comments and punctuation](screen.svg)

## 4. Second line

The last line looks like another call, but the opening slashes keep it from running.

![First line — note. Second line — call. Third line — comment](trace.svg)

**Expected terminal output**

```text
Build report
```

## 5. Third line

Would two slashes inside the quotation marks turn the rest into a comment?

**Check your result.** Put them inside the first message and rebuild. They print as part of the text. Now uncover the last call by removing its leading slashes in the practice copy.

**If you get stuck.** If the heading disappears too, check which line begins with the slashes. Save and rebuild the edited copy.

**Related reading** · [D course](../../../../../lessons/03-native-code/learning-d/index.md)

[Previous lesson](../002/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../004/lesson.md)
