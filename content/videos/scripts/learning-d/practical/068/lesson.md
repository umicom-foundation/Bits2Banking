<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/068/lesson.md

PURPOSE:
Teach Record which union field is valid with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 068 · Record which union field is valid

[Video script](script.md) · [Example file](lesson68.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Can I tell which field a union contains by listing its members?**

A union gives several fields the same storage. A list of names describes the type. We need a separate value to record which field we last wrote.

## 1. Write a count

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Read the struct first. It holds a tag called kind and one block of shared storage called data. A new reading begins with the none tag.

## 2. Save `lesson68.d`

Type this example in a plain text file, or save [the complete source](lesson68.d) under the same name. Write the count, then set the matching tag. Keep these two statements together whenever you change the stored value.

```d
import std.stdio : writeln;
enum Kind { none, count, ratio }
union Data { uint count; double ratio; }
struct Reading { Kind kind; Data data; }

void main()
{
    Reading r;
    r.data.count = 12;
    r.kind = Kind.count;
    if (r.kind == Kind.count) writeln(r.data.count);
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson68.d -of=lesson68.exe
.\lesson68.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson68.d -of=lesson68
./lesson68
```

![D editor and terminal mock-up for Record which union field is valid](screen.svg)

## 4. Set the tag

The condition looks at the tag before the program selects the count field. Listing both member names could never tell us which one to read.

![Write a count — 12. Set the tag — Kind.count. Read one field — 12](trace.svg)

**Expected terminal output**

```text
12
```

## 5. Read one field

How would I store a ratio of one half?

**Check your result.** Write 0.5 into ratio, set the tag to Kind.ratio and change both the condition and the printed field. The program now prints 0.5.

**If you get stuck.** Never try to discover the tag by reading every member. Initialise it explicitly when writing a new value.

**Related reading** · [Separate union reflection from active-value state](../../../../../lessons/03-native-code/learning-d/43-separate-union-reflection-from-active-value-state.md)

[Previous lesson](../067/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../069/lesson.md)
