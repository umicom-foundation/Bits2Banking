<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/010/lesson.md

PURPOSE:
Teach Read a line from the keyboard with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 010 · Read a line from the keyboard

[Video script](script.md) · [Example file](lesson10.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**I started the program and the cursor just waits. Has it stopped working?**

It has reached a request for input. The program writes a prompt on its own line, waits for you to finish typing, then uses the text you entered.

## 1. Type

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Wait for the question. Type passed and press Enter. The middle line in this example is your input.

## 2. Save `lesson10.d`

Type this example in a plain text file, or save [the complete source](lesson10.d) under the same name. The readln function normally includes the line ending in its result.

```d
import std.stdio : writeln;
import std.stdio : readln;
import std.string : strip;

void main()
{
    writeln("Build status?");
    string line = readln();
    writeln("Received: ", strip(line));
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson10.d -of=lesson10.exe
.\lesson10.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson10.d -of=lesson10
./lesson10
```

Enter `passed` when prompted and press Enter. The transcript includes what you type.

![D editor and terminal mock-up for Read a line from the keyboard](screen.svg)

## 4. Read

Strip returns a view without leading or trailing whitespace. The final call supplies its own newline.

![Type — passed. Read — line + ending. Trim — passed](trace.svg)

**Expected terminal session**

```text
Build status?
passed
Received: passed
```

## 5. Trim

Does strip remove a space between two words as well?

**Check your result.** Try build passed with spaces before and after it. The two words stay separated. Only the spaces at the edges disappear.

**If you get stuck.** If no question appears, check whether you started the executable after compiling. Type input in the running terminal.

**Related reading** · [D course](../../../../../lessons/03-native-code/learning-d/index.md)

[Previous lesson](../009/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../011/lesson.md)
