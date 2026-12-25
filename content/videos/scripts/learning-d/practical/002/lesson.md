<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/002/lesson.md

PURPOSE:
Teach Read an import and a call with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 002 · Read an import and a call

[Video script](script.md) · [Example file](lesson02.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**How does D know that writeln means print something?**

It’s a function from the standard library, a collection of code supplied with the language tools. The import at the top selects this function from the module called std.stdio.

## 1. Module

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Read the part before the colon as the module name. Find the selected name after the colon.

## 2. Save `lesson02.d`

Type this example in a plain text file, or save [the complete source](lesson02.d) under the same name. Follow main from the first pair of quotes to the semicolon. That completes one call.

```d
import std.stdio : writeln;

void main()
{
    writeln("Build report");
    writeln("Status: ready");
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson02.d -of=lesson02.exe
.\lesson02.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson02.d -of=lesson02
./lesson02
```

![D editor and terminal mock-up for Read an import and a call](screen.svg)

## 4. Function

Move down to the second call. The first call has already ended its line, so the status goes underneath the heading.

![Module — std.stdio. Function — writeln. Calls — 2](trace.svg)

**Expected terminal output**

```text
Build report
Status: ready
```

## 5. Calls

Can I swap the two messages without changing the import?

**Check your result.** Exchange the complete lines inside main. Status now appears first. The same function runs twice in the new order.

**If you get stuck.** If writeln is undefined, compare the spelling of both calls with the name after the colon in the import.

**Related reading** · [D course](../../../../../lessons/03-native-code/learning-d/index.md)

[Previous lesson](../001/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../003/lesson.md)
