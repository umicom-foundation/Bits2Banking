<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/025/lesson.md

PURPOSE:
Teach Follow a call from main with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 025 · Follow a call from main

[Video script](script.md) · [Example file](lesson25.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Which line produces the number and which line puts it on screen?**

The progress example does both on one line. Separate the two jobs so you can inspect the result before you display it.

## 1. Arguments

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Find main first, even though another function appears above it. Follow the call up to the definition.

## 2. Save `lesson25.d`

Type this example in a plain text file, or save [the complete source](lesson25.d) under the same name. Write four and one beside the two parameters. Follow the return to the initialiser for left.

```d
import std.stdio : writeln;
int remainingLessons(int total, int done) {
    return total - done;
}

void main()
{
    int left = remainingLessons(4, 1);
    writeln("Remaining lessons: ", left);
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson25.d -of=lesson25.exe
.\lesson25.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson25.d -of=lesson25
./lesson25
```

![D editor and terminal mock-up for Follow a call from main](screen.svg)

## 4. Function

The print call adds the label. The full lesson also checks the inputs before allowing subtraction.

![Arguments — 4 and 1. Function — 4 − 1. Caller — left = 3](trace.svg)

**Expected terminal output**

```text
Remaining lessons: 3
```

## 5. Caller

Can the function return a value without printing it?

**Check your result.** Comment out just the print call in your copy. The calculation remains in the source, but the program has no visible output.

**If you get stuck.** Keep the two arguments in total, completed order. This shortened calculation assumes valid counts.

**Related reading** · [Install D and compile a first program](../../../../../lessons/03-native-code/learning-d/01-install-and-run.md)

[Previous lesson](../024/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../026/lesson.md)
