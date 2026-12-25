<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/004/lesson.md

PURPOSE:
Teach Name a whole number with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 004 · Name a whole number

[Video script](script.md) · [Example file](lesson04.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**If the report says three checks are pending, where should I put the three?**

Keep the wording and the number separate. A variable gives us a name for a value we may need again. Here we want a whole number, so we use the type int.

## 1. Type

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Read the declaration left to right. The type comes first, then the name and its initial value.

## 2. Save `lesson04.d`

Type this example in a plain text file, or save [the complete source](lesson04.d) under the same name. Point to the comma after the closing quote. It separates the message from the number.

```d
import std.stdio : writeln;

void main()
{
    int pending = 3;
    writeln("Pending checks: ", pending);
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson04.d -of=lesson04.exe
.\lesson04.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson04.d -of=lesson04
./lesson04
```

![D editor and terminal mock-up for Name a whole number](screen.svg)

## 4. Name

The second argument has no quotes. D looks up pending and sends its current value to writeln.

![Type — int. Name — pending. Initial value — 3](trace.svg)

**Expected terminal output**

```text
Pending checks: 3
```

## 5. Initial value

If I put quotes around pending in the call, what changes?

**Check your result.** The program prints the word pending instead of three. Restore the variable and change the initial value to two. The message should end in 2.

**If you get stuck.** If you see checks:3 without a space, check the trailing space inside the quotation marks.

**Related reading** · [D course](../../../../../lessons/03-native-code/learning-d/index.md)

[Previous lesson](../003/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../005/lesson.md)
