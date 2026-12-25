<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/050/lesson.md

PURPOSE:
Teach Read a field label at compile time with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 050 · Read a field label at compile time

[Video script](script.md) · [Example file](lesson50.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**How can I give a field a readable heading without changing its source name?**

A user-defined attribute attaches information to a declaration. Keep the short field name for the program and store the display wording alongside it.

## 1. Field

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Locate the annotation immediately before the field type.

## 2. Save `lesson50.d`

Type this example in a plain text file, or save [the complete source](lesson50.d) under the same name. Select the Label annotations on that field. Require exactly one before indexing the list.

```d
import std.stdio : writeln;
import std.traits : getUDAs;
struct Label { string text; }
struct Report { @Label("Check count") uint count; }

void main()
{
    enum tags = getUDAs!(Report.count, Label);
    static assert(tags.length == 1);
    auto row = Report(3);
    writeln(tags[0].text, ": ", row.count);
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson50.d -of=lesson50.exe
.\lesson50.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson50.d -of=lesson50
./lesson50
```

![D editor and terminal mock-up for Read a field label at compile time](screen.svg)

## 4. Attribute

Use its text as a heading and read the number from the object. Metadata and data have different sources.

![Field — count. Attribute — Check count. Value — 3](trace.svg)

**Expected terminal output**

```text
Check count: 3
```

## 5. Value

Can I change the heading without changing the number?

**Check your result.** Edit only the quoted label. The program still reads three from row.count. Remove the annotation in a practice copy to see the compile-time check.

**If you get stuck.** Keep the parentheses that construct Label. A bare attribute type does not provide the text value.

**Related reading** · [Declare field metadata and inspect it at compile time](../../../../../lessons/03-native-code/learning-d/25-declare-and-inspect-field-metadata.md)

[Previous lesson](../049/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../051/lesson.md)
