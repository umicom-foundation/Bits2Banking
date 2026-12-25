<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/066/lesson.md

PURPOSE:
Teach Look for padding in a struct with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 066 · Look for padding in a struct

[Video script](script.md) · [Example file](lesson66.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Why can a struct need more space than the sum of its fields?**

The compiler can leave space between members to meet alignment requirements. We’ll compare the number of bytes used by two fields with the size of their containing record.

## 1. Size the fields

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Start with the type sizes. A ubyte occupies one byte and a uint occupies four. Their combined payload is five bytes.

## 2. Save `lesson66.d`

Type this example in a plain text file, or save [the complete source](lesson66.d) under the same name. The compiler chooses where to place count and may also leave space at the end of each record. The exact layout depends on the target.

```d
import std.stdio : writeln;
struct Record { ubyte kind; uint count; }

void main()
{
    auto fields = ubyte.sizeof + uint.sizeof;
    writeln(fields);
    writeln(Record.sizeof >= fields);
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson66.d -of=lesson66.exe
.\lesson66.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson66.d -of=lesson66
./lesson66
```

![D editor and terminal mock-up for Look for padding in a struct](screen.svg)

## 4. Compare sizes

Read the comparison carefully. True permits equality. It does not tell us how many padding bytes were inserted.

![Size the fields — 1 + 4. Compare sizes — at least 5. Find extra space — size − 5](trace.svg)

**Expected terminal output**

```text
5
true
```

## 5. Find extra space

How can I measure the padding on my computer?

**Check your result.** Print Record.sizeof minus fields. An eight-byte record would have three extra bytes. For a file format, write each field using the width and byte order that the format specifies.

**If you get stuck.** Measure Record.sizeof itself. Measuring a pointer to a record gives the size of an address.

**Related reading** · [Inspect layout without serializing padding](../../../../../lessons/03-native-code/learning-d/41-inspect-layout-without-serializing-padding.md)

[Previous lesson](../065/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../067/lesson.md)
