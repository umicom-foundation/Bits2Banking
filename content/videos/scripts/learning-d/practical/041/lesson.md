<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/041/lesson.md

PURPOSE:
Teach Read a function’s memory promises with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 041 · Read a function’s memory promises

[Video script](script.md) · [Example file](lesson41.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Can the compiler tell me whether a calculation asks the garbage collector for memory?**

D lets us put that restriction on a function. The garbage collector manages certain allocated objects. The @nogc attribute rules out operations that require GC allocation in this function.

## 1. Below range

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Read @safe as a memory safety restriction. Pure limits access to mutable state outside the calculation.

## 2. Save `lesson41.d`

Type this example in a plain text file, or save [the complete source](lesson41.d) under the same name. Nothrow rules out escaping Exceptions. The function can simply choose a result without allocating an array.

```d
import std.stdio : writeln;
int percent(int n) @safe pure nothrow @nogc {
    if (n < 0) return 0;
    if (n > 100) return 100;
    return n;
}

void main()
{
    foreach (n; [-1, 45, 101]) writeln(percent(n));
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson41.d -of=lesson41.exe
.\lesson41.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson41.d -of=lesson41
./lesson41
```

![D editor and terminal mock-up for Read a function’s memory promises](screen.svg)

## 4. In range

Printing stays in main. These attributes describe the function they follow, not every operation in the entire program.

![Below range — 0. In range — 45. Above range — 100](trace.svg)

**Expected terminal output**

```text
0
45
100
```

## 5. Above range

Do the attributes also prove the answer is right?

**Check your result.** Try zero and one hundred, then check both boundaries. The compiler checks the declared restrictions. The example still needs result checks.

**If you get stuck.** If moving a library call inside changes compilation, inspect the attributes on that call before weakening the declaration.

**Related reading** · [Understand D memory management and safety attributes](../../../../../lessons/03-native-code/learning-d/16-garbage-collection-and-memory-contracts.md)

[Previous lesson](../040/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../042/lesson.md)
