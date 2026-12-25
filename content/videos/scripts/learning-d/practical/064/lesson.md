<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/064/lesson.md

PURPOSE:
Teach Count UTF-8 bytes and code points with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 064 · Count UTF-8 bytes and code points

[Video script](script.md) · [Example file](lesson64.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Why does a string with two letters have a length of three?**

D stores a string as UTF-8 code units. Each one is a byte. Some letters need several bytes. Let’s put a Latin A beside a Greek capital omega and count them in two ways.

## 1. Read A

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

The backslash and u introduce a Unicode escape in the source. The compiler uses that code point in the string.

## 2. Save `lesson64.d`

Type this example in a plain text file, or save [the complete source](lesson64.d) under the same name. A takes one byte. Omega takes two. The three hexadecimal byte values in the diagram describe the stored UTF-8 text.

```d
import std.stdio : writeln;

void main()
{
    string text = "A\u03A9";
    size_t points;
    foreach (dchar symbol; text) ++points;
    writeln(text.length, " ", points);
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson64.d -of=lesson64.exe
.\lesson64.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson64.d -of=lesson64
./lesson64
```

![D editor and terminal mock-up for Count UTF-8 bytes and code points](screen.svg)

## 4. Read omega

Declaring the loop variable as dchar asks D to decode the text as it iterates. Two iterations reach the end. Display width is a separate question.

![Read A — 41. Read omega — CE A9. Compare counts — 3 bytes / 2 points](trace.svg)

![Byte 0 contains 41 for A. Bytes 1 and 2 hold CE and A9 together for omega.](utf8-boundaries.svg)

Read the upper row one byte at a time. Hexadecimal CE starts a two-byte sequence and A9 continues it. Reading the lower row as Unicode code points takes two steps. The byte at index two belongs to the second letter.

**Expected terminal output**

```text
3 2
```

## 5. Compare counts

What happens if I replace omega with the letter B?

**Check your result.** The numbers become two and two. Each letter in AB occupies a single UTF-8 byte. Combining marks can make even a code point count differ from the number of visible symbols.

**If you get stuck.** Use one backslash in the quoted string. A doubled backslash would leave a visible escape sequence in the text.

**Related reading** · [Separate text bytes, code points and display](../../../../../lessons/03-native-code/learning-d/39-separate-text-bytes-code-points-and-display.md)

[Previous lesson](../063/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../065/lesson.md)
