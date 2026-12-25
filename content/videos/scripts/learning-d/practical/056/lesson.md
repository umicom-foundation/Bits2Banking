<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/056/lesson.md

PURPOSE:
Teach Own a line before advancing with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 056 · Own a line before advancing

[Video script](script.md) · [Example file](lesson56.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**If I save a line in a variable, will it still contain the same text after the next read?**

Some ranges reuse a buffer. We’ll model that directly so the change is visible even without opening a file. A borrowed slice and an owned copy behave differently.

## 1. First row

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Both words contain four bytes. Begin with a writable duplicate of the first word.

## 2. Save `lesson56.d`

Type this example in a plain text file, or save [the complete source](lesson56.d) under the same name. The assignment to the whole slice replaces its elements in place. The earlier view sees that replacement.

```d
import std.stdio : writeln;

void main()
{
    char[] buffer = "pass".dup;
    auto view = buffer[];
    auto saved = buffer.idup;
    buffer[] = "fail"[];
    writeln(view);
    writeln(saved);
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson56.d -of=lesson56.exe
.\lesson56.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson56.d -of=lesson56
./lesson56
```

![D editor and terminal mock-up for Own a line before advancing](screen.svg)

## 4. Reused buffer

The immutable duplicate keeps its contents. Save a copy before advancing a range that reuses its current line.

![First row — pass. Reused buffer — fail. Owned text — pass](trace.svg)

**Expected terminal output**

```text
fail
pass
```

## 5. Owned text

What if I just reassign the variable to a new buffer?

**Check your result.** Use buffer = "fail".dup instead. The earlier view still refers to the original storage, so it now prints pass too.

**If you get stuck.** An in-place slice copy requires matching lengths. Keep both words at four bytes.

**Related reading** · [Follow the lifetime of input-range data](../../../../../lessons/03-native-code/learning-d/31-follow-the-lifetime-of-input-range-data.md)

[Previous lesson](../055/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../057/lesson.md)
