<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/011/lesson.md

PURPOSE:
Teach Convert a typed count with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 011 · Convert a typed count

[Video script](script.md) · [Example file](lesson11.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**I typed 5. Why can’t I immediately subtract that from eight?**

The keyboard supplied a line of text. We need to interpret the digits as a number first. A conversion can fail, so we’ll give a mistyped count its own outcome.

## 1. Read

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Type 5 and press Enter. Work from the innermost parentheses outwards, reading the line and trimming it.

## 2. Save `lesson11.d`

Type this example in a plain text file, or save [the complete source](lesson11.d) under the same name. The exclamation mark selects int as the target type of the conversion. A successful conversion gives us a number.

```d
import std.stdio : writeln;
import std.stdio : readln;
import std.string : strip;
import std.conv : to, ConvException;

void main()
{
    writeln("Completed?");
    try {
        int done = to!int(strip(readln()));
        writeln("Count: ", done);
    } catch (ConvException e) {
        writeln("Expected a whole number.");
    }
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson11.d -of=lesson11.exe
.\lesson11.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson11.d -of=lesson11
./lesson11
```

Enter `5` when prompted and press Enter. The transcript includes what you type.

![D editor and terminal mock-up for Convert a typed count](screen.svg)

## 4. Convert

For a conversion error control passes to catch. The print call that uses done is skipped.

![Read — text. Convert — to!int. Value — 5](trace.svg)

**Expected terminal session**

```text
Completed?
5
Count: 5
```

## 5. Value

Would a negative number also count as a conversion error?

**Check your result.** Try -1. It fits an int, so conversion succeeds. The rule that a completed count cannot be negative needs a separate check. Try x to take the error path.

**If you get stuck.** If the program shows the error message, use plain digits within the range of int. Run again before typing the next input.

**Related reading** · [D course](../../../../../lessons/03-native-code/learning-d/index.md)

[Previous lesson](../010/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../012/lesson.md)
