<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/079/script.md

PURPOSE:
Record Check the type of a JSON field with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 079 · Check the type of a JSON field

**Cast** · Sammy (@image2) and Adam (@image4) · **Rehearsal time** 2:38

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson79.d](lesson79.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson79.d -of=lesson79.exe
.\lesson79.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson79.d -of=lesson79
./lesson79
```

## 0:00–0:26 · Read the field

*Sammy places the editor and the terminal side by side. Frame the left side of @image1.*

**Adam.** Does a one in quotation marks mean the same thing as the number one in a saved report?

**Sammy.** The report format uses a number to identify the rules for reading a record. Two values can look alike on screen and have different types in the file. We’ll ask the JSON reader which one it found.

## 0:26–1:02 · Read the example

*Zoom to lesson79.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Check the type of a JSON field](screen.svg)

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

**Sammy.** Start with two well-formed objects that both contain the schema key. A backslash protects a quotation mark inside the surrounding D string.

**Adam.** I can see why converting the string to a number would hide a mistake.

**Sammy.** Parse each object and locate the field. Each pair of checks reads the numeric value only after the type matches. The parser can represent integers as signed or unsigned.

## 1:02–1:43 · Check the number

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Read the field — schema. Check the number — 1 → true. Try a string — "1" → false](trace.svg)

*Pointer order* · `schema → 1 → true → "1" → false`

**Sammy.** The quoted one is a string. Neither integer check succeeds, so the program reports false. This small example assumes a present key and valid JSON.

*Return to the terminal. Hold the output in frame while Adam reads it.*

```text
true
false
```

## 1:43–2:38 · Try a string

**Adam.** If I change the first number to two, does an integer still pass?

*Let viewers predict the change. Adam compares the revised example with the first run.*

**Sammy.** It has the right type but the wrong version. Both lines now say false. A reader needs to understand the version before it interprets the other fields.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../080/script.md)
