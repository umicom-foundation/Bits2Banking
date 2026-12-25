<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/046/lesson.md

PURPOSE:
Teach Compare a pointer with a delegate with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 046 · Compare a pointer with a delegate

[Video script](script.md) · [Example file](lesson46.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Why does one callback remember an offset that isn’t listed as an argument?**

A function pointer identifies code to call. A delegate also carries a context. That context lets this small function reach a variable belonging to the surrounding call.

## 1. Pointer

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Match the input and return types on the two declarations.

## 2. Save `lesson46.d`

Type this example in a plain text file, or save [the complete source](lesson46.d) under the same name. Change offset after creating the delegate but before invoking it.

```d
import std.stdio : writeln;
int twice(int x) { return x * 2; }

void main()
{
    int function(int) scale = &twice;
    int offset = 3;
    int delegate(int) shift = (int x) => x + offset;
    writeln(scale(4));
    offset = 5;
    writeln(shift(4));
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson46.d -of=lesson46.exe
.\lesson46.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson46.d -of=lesson46
./lesson46
```

![D editor and terminal mock-up for Compare a pointer with a delegate](screen.svg)

## 4. Offset

Scale doubles four. Shift observes the updated offset in its context, so the result is nine.

![Pointer — 4 × 2. Offset — 3 → 5. Delegate — 4 + 5](trace.svg)

**Expected terminal output**

```text
8
9
```

## 5. Delegate

What if I call shift before changing offset?

**Check your result.** It returns seven on that earlier call. Keep the context alive for every call. A plain C function pointer cannot carry this D delegate by itself.

**If you get stuck.** The ampersand gives the address of twice. Parentheses after its name would call it instead.

**Related reading** · [Distinguish function pointers, delegates and C callbacks](../../../../../lessons/03-native-code/learning-d/21-functions-delegates-and-callback-lifetimes.md)

[Previous lesson](../045/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../047/lesson.md)
