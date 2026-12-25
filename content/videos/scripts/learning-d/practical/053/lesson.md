<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/053/lesson.md

PURPOSE:
Teach Tell missing keys from zero with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 053 · Tell missing keys from zero

[Video script](script.md) · [Example file](lesson53.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**How do I tell an unreviewed record from a missing record?**

An associative array uses a key to locate a value. Zero can be a valid count, so checking the count alone would answer the wrong question.

## 1. Look up beta

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Read uint as the stored type and string as the key type.

## 2. Save `lesson53.d`

Type this example in a plain text file, or save [the complete source](lesson53.d) under the same name. The in expression returns a pointer for an existing entry and null for a missing one.

```d
import std.stdio : writeln;

void main()
{
    uint[string] reviewed;
    reviewed["alpha"] = 2;
    reviewed["beta"] = 0;
    foreach (key; ["beta", "gamma"]) {
        auto hit = key in reviewed;
        if (hit is null) writeln("missing");
        else writeln(*hit);
    }
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson53.d -of=lesson53.exe
.\lesson53.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson53.d -of=lesson53
./lesson53
```

![D editor and terminal mock-up for Tell missing keys from zero](screen.svg)

## 4. Read count

Dereference only a successful lookup. We choose the order of keys explicitly so the display is predictable.

![Look up beta — present. Read count — 0. Look up gamma — missing](trace.svg)

**Expected terminal output**

```text
0
missing
```

## 5. Look up gamma

If I add gamma with a value of zero, what changes?

**Check your result.** Both lines now display zero. Remove only beta in a fresh run and compare the order of the messages.

**If you get stuck.** A direct lookup by a missing key is not a safe existence test. Check with in first.

**Related reading** · [Look up records without confusing storage with learning](../../../../../lessons/03-native-code/learning-d/28-look-up-records-with-associative-arrays.md)

[Previous lesson](../052/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../054/lesson.md)
