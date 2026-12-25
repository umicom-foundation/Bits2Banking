<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/070/lesson.md

PURPOSE:
Teach Choose who owns a counter with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 070 · Choose who owns a counter

[Video script](script.md) · [Example file](lesson70.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Why does a number declared inside a function keep increasing between calls?**

The name is local, but the storage can outlive the call. Follow a static counter on one thread, then compare it with a counter supplied by the caller.

## 1. Call next twice

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Find the word static. The local name is only visible inside next, but its stored value survives a return on this thread.

## 2. Save `lesson70.d`

Type this example in a plain text file, or save [the complete source](lesson70.d) under the same name. The other function receives a reference. The caller supplies an existing variable and the increment changes that variable directly.

```d
import std.stdio : writeln;
uint next() { static uint n; return ++n; }
uint advance(ref uint n) { return ++n; }

void main()
{
    uint a, b;
    writeln(next());
    writeln(next());
    writeln(advance(a));
    writeln(advance(b));
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson70.d -of=lesson70.exe
.\lesson70.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson70.d -of=lesson70
./lesson70
```

![D editor and terminal mock-up for Choose who owns a counter](screen.svg)

## 4. Advance a

Trace the last two calls. Each starts from a different zero. A caller can now keep separate counts without changing the function.

![Call next twice — 1 then 2. Advance a — 1. Advance b — 1](trace.svg)

**Expected terminal output**

```text
1
2
1
1
```

## 5. Advance b

What if I pass a on the last line as well?

**Check your result.** The last line prints two and b stays zero. Passing the variable makes it clear which count you intend to change.

**If you get stuck.** Start the program again for a fresh run. The static value here is not saved to a file.

**Related reading** · [Separate local static storage from caller ownership](../../../../../lessons/03-native-code/learning-d/45-separate-local-static-storage-from-caller-ownership.md)

[Previous lesson](../069/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../071/lesson.md)
