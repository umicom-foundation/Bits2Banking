<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/051/lesson.md

PURPOSE:
Teach Choose a width before running with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 051 · Choose a width before running

[Video script](script.md) · [Example file](lesson51.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Why doesn’t this if statement need a value from the user?**

Static if selects declarations during compilation. Here the choice depends on the type we supply to a template. The example format defines two possible widths.

## 1. uint

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Find the type argument after the exclamation mark.

## 2. Save `lesson51.d`

Type this example in a plain text file, or save [the complete source](lesson51.d) under the same name. Only the branch matching that type supplies a value. The other declarations are skipped for that instance.

```d
import std.stdio : writeln;
template width(T) {
    static if (is(T == uint)) enum width = 4;
    else static if (is(T == ulong)) enum width = 8;
    else static assert(false, "Unsupported type");
}

void main()
{
    writeln(width!uint);
    writeln(width!ulong);
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson51.d -of=lesson51.exe
.\lesson51.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson51.d -of=lesson51
./lesson51
```

![D editor and terminal mock-up for Choose a width before running](screen.svg)

## 4. ulong

Build once and inspect both results. Byte order is a separate choice when we write the individual bytes.

![uint — 4 bytes. ulong — 8 bytes. Other type — reject](trace.svg)

**Expected terminal output**

```text
4
8
```

## 5. Other type

Would int select the four-byte branch too?

**Check your result.** No. The condition names uint specifically. Add a request for int and read the diagnostic, then restore the two supported calls.

**If you get stuck.** Keep width as both the template name and its result name to use this short syntax.

**Related reading** · [Select code before the program runs](../../../../../lessons/03-native-code/learning-d/26-select-code-before-the-program-runs.md)

[Previous lesson](../050/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../052/lesson.md)
