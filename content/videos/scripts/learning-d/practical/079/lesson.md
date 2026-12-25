<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/079/lesson.md

PURPOSE:
Teach Check the type of a JSON field with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 079 · Check the type of a JSON field

[Video script](script.md) · [Example file](lesson79.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Does a one in quotation marks mean the same thing as the number one in a saved report?**

The report format uses a number to identify the rules for reading a record. Two values can look alike on screen and have different types in the file. We’ll ask the JSON reader which one it found.

## 1. Read the field

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Start with two well-formed objects that both contain the schema key. A backslash protects a quotation mark inside the surrounding D string.

## 2. Save `lesson79.d`

Type this example in a plain text file, or save [the complete source](lesson79.d) under the same name. Parse each object and locate the field. Each pair of checks reads the numeric value only after the type matches. The parser can represent integers as signed or unsigned.

```d
import std.stdio : writeln;
import std.json : parseJSON, JSONType;

void main()
{
    foreach (s; ["{\"schema\":1}", "{\"schema\":\"1\"}"]) {
        auto doc = parseJSON(s);
        auto v = doc["schema"];
        bool ok = (v.type == JSONType.integer && v.integer == 1)
               || (v.type == JSONType.uinteger && v.uinteger == 1);
        writeln(ok);
    }
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson79.d -of=lesson79.exe
.\lesson79.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson79.d -of=lesson79
./lesson79
```

![D editor and terminal mock-up for Check the type of a JSON field](screen.svg)

## 4. Check the number

The quoted one is a string. Neither integer check succeeds, so the program reports false. This small example assumes a present key and valid JSON.

![Read the field — schema. Check the number — 1 → true. Try a string — "1" → false](trace.svg)

**Expected terminal output**

```text
true
false
```

## 5. Try a string

If I change the first number to two, does an integer still pass?

**Check your result.** It has the right type but the wrong version. Both lines now say false. A reader needs to understand the version before it interprets the other fields.

**If you get stuck.** Inspect the string escapes first if parsing fails. The linked exercise also checks that the object and key exist.

**Related reading** · [Read a versioned field after checking its type](../../../../../lessons/03-native-code/learning-d/54-read-a-versioned-field-after-checking-its-type.md)

[Previous lesson](../078/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../080/lesson.md)
