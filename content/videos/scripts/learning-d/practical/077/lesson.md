<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/077/lesson.md

PURPOSE:
Teach Pass a report name containing spaces with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 077 · Pass a report name containing spaces

[Video script](script.md) · [Example file](lesson77.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Why does a program sometimes receive two names when I typed one file name?**

The shell separates arguments before the program sees them. A space usually begins another argument. Let’s print the name that reached the program before we try opening a file.

## 1. Identify the program

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Look at the parentheses after main. The string array holds the program name followed by the arguments supplied for this run.

## 2. Save `lesson77.d`

Type this example in a plain text file, or save [the complete source](lesson77.d) under the same name. Use the quotation marks in the run command to group both words. Count the program name as well. The length should be two.

```d
import std.stdio : writeln;

void main(string[] args)
{
    if (args.length != 2) {
        writeln("expected one file name");
        return;
    }
    writeln(args[1]);
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson77.d -of=lesson77.exe
.\lesson77.exe "report sample.txt"
```

**Ubuntu · Bash**

```bash
ldc2 lesson77.d -of=lesson77
./lesson77 "report sample.txt"
```

![D editor and terminal mock-up for Pass a report name containing spaces](screen.svg)

## 4. Group the name

Index one contains the whole name. This example just displays the argument. There is no need to create the named file.

![Identify the program — args0. Group the name — one argument. Read the name — args1](trace.svg)

**Expected terminal output**

```text
report sample.txt
```

## 5. Read the name

If I leave out the quotes, what will the program print?

**Check your result.** With two separate words the length is three. The guard prints expected one file name and returns before it reads an argument as a path.

**If you get stuck.** Place the name after the executable on the second command. Adding it to the first command sends it to the compiler.

**Related reading** · [Choose a saved report from command-line tokens](../../../../../lessons/03-native-code/learning-d/52-choose-a-saved-report-from-command-line-tokens.md)

[Previous lesson](../076/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../078/lesson.md)
