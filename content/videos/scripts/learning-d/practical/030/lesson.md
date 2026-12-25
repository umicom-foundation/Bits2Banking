<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/030/lesson.md

PURPOSE:
Teach Import one function by name with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 030 · Import one function by name

[Video script](script.md) · [Example file](lesson30.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Where is the definition of writeln in this source file?**

The definition lives in a library module. An import lets our source refer to its public names. We can choose just one name and leave the others out.

## 1. Module

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Compare the two import lines. The dots form a module path and the colon begins a list of selected names.

## 2. Save `lesson30.d`

Type this example in a plain text file, or save [the complete source](lesson30.d) under the same name. Follow min into main. It returns the smaller of the two counts.

```d
import std.stdio : writeln;
import std.algorithm.comparison : min;

void main()
{
    int planned = 4;
    int visible = 3;
    writeln(min(planned, visible));
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson30.d -of=lesson30.exe
.\lesson30.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson30.d -of=lesson30
./lesson30
```

![D editor and terminal mock-up for Import one function by name](screen.svg)

## 4. Submodule

The result becomes the argument to writeln. In the paired project the same syntax selects a function from the progress module.

![Module — std.algorithm. Submodule — comparison. Selected name — min](trace.svg)

**Expected terminal output**

```text
3
```

## 5. Selected name

Does importing min make max available as well?

**Check your result.** Add max after a comma in the same import, then call it with four and three. Expect four.

**If you get stuck.** Check the full module path. A selective import does not bring every name into scope.

**Related reading** · [Name a module and import a function](../../../../../lessons/03-native-code/learning-d/05-name-a-module-and-import-a-function.md)

[Previous lesson](../029/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../031/lesson.md)
