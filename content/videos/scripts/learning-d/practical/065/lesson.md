<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/065/lesson.md

PURPOSE:
Teach Return a view with the right access with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 065 · Return a view with the right access

[Video script](script.md) · [Example file](lesson65.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Can a function return a writable view for one caller and a read-only view for another?**

A prefix is a slice beginning at the first element. D’s inout qualifier lets one function carry the access rules of the argument through to the returned view.

## 1. Select a prefix

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Underline inout on both sides of the function name. The function can read the elements without assuming it can change them.

## 2. Save `lesson65.d`

Type this example in a plain text file, or save [the complete source](lesson65.d) under the same name. The first call receives mutable storage. Assign forty through the returned slice. That changes the original first byte.

```d
import std.stdio : writeln;
inout(ubyte)[] prefix(inout(ubyte)[] data, size_t n) {
    size_t end = n < data.length ? n : data.length;
    return data[0 .. end];
}

void main()
{
    ubyte[] bytes = [10, 20, 30];
    prefix(bytes, 2)[0] = 40;
    const(ubyte)[] view = bytes;
    writeln(prefix(view, 8));
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson65.d -of=lesson65.exe
.\lesson65.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson65.d -of=lesson65
./lesson65
```

![D editor and terminal mock-up for Return a view with the right access](screen.svg)

## 4. Write through it

The second call reads through a const view. Asking for eight elements returns only the three available. Neither call copies the bytes.

![Select a prefix — 10 20. Write through it — 40 20. Cap the length — 3](trace.svg)

**Expected terminal output**

```text
[40, 20, 30]
```

## 5. Cap the length

Can I write through the result of the second call?

**Check your result.** Try assigning to its first element. The compiler should reject the write through const. Restore the print call before you continue.

**If you get stuck.** Keep the original data alive while the slice is in use. Use a copy if you need independent storage.

**Related reading** · [Preserve qualifiers when returning a borrowed view](../../../../../lessons/03-native-code/learning-d/40-preserve-qualifiers-when-returning-a-borrowed-view.md)

[Previous lesson](../064/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../066/lesson.md)
