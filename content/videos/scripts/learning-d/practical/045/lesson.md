<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/045/lesson.md

PURPOSE:
Teach Read keywords in context with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 045 · Read keywords in context

[Video script](script.md) · [Example file](lesson45.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Is every word in a D program a keyword?**

Some words have a fixed meaning in the language. Others are names we choose or names made available by a library. Let’s classify the words in one declaration and one decision.

## 1. Keywords

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Locate int and immutable in the keyword reference. One states the type and one applies a qualifier.

## 2. Save `lesson45.d`

Type this example in a plain text file, or save [the complete source](lesson45.d) under the same name. Total and done are the names of objects. The if statement uses the comparison to select a call.

```d
import std.stdio : writeln;

void main()
{
    immutable int total = 4;
    int done = 1;
    if (done < total) writeln("Pending");
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson45.d -of=lesson45.exe
.\lesson45.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson45.d -of=lesson45
./lesson45
```

![D editor and terminal mock-up for Read keywords in context](screen.svg)

## 4. Chosen names

Find writeln in the import. The quoted word Pending is data sent to that library function.

![Keywords — int, if. Chosen names — total, done. Library — writeln](trace.svg)

**Expected terminal output**

```text
Pending
```

[Open the D keyword examples](../../../../../lessons/03-native-code/d-keyword-reference/index.md) and [compare special tokens](../../../../../lessons/03-native-code/d-special-token-reference/index.md).

## 5. Library

Could I rename done to completed?

**Check your result.** Change both uses and rebuild. Pending still appears. A keyword such as if cannot take the place of the identifier.

**If you get stuck.** D distinguishes uppercase and lowercase. Check every use when renaming a variable.

**Related reading** · [Navigate D keywords and language concepts](../../../../../lessons/03-native-code/learning-d/20-keyword-and-concept-map.md)

[Previous lesson](../044/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../046/lesson.md)
