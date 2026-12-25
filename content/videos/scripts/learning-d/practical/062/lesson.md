<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/062/lesson.md

PURPOSE:
Teach Reuse a bounded counter with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 062 · Reuse a bounded counter

[Video script](script.md) · [Example file](lesson62.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Can two counters share the same rules but keep different totals?**

We can use a template mixin to put the same declarations into a type. Each value of that type then has its own count. Try to advance just one of them.

## 1. Choose the limit

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Find the storage declaration and the method inside Counter. The template parameter supplies a limit when the compiler expands those declarations.

## 2. Save `lesson62.d`

Type this example in a plain text file, or save [the complete source](lesson62.d) under the same name. The mixin inside Preview brings in both members. Each unsigned count starts at zero. Follow the four calls on a.

```d
import std.stdio : writeln;
mixin template Counter(uint limit) {
    uint count;
    void advance() { if (count < limit) ++count; }
}
struct Preview { mixin Counter!3; }

void main()
{
    Preview a, b;
    foreach (i; 0 .. 4) a.advance();
    writeln(a.count, " ", b.count);
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson62.d -of=lesson62.exe
.\lesson62.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson62.d -of=lesson62
./lesson62
```

![D editor and terminal mock-up for Reuse a bounded counter](screen.svg)

## 4. Try four calls

On the fourth call the comparison is false. No call addressed b, so its count is still zero.

![Choose the limit — 3. Try four calls — 0 → 1 → 2 → 3. Inspect both — 3 0](trace.svg)

**Expected terminal output**

```text
3 0
```

## 5. Inspect both

What happens if I call b.advance once after the loop?

**Check your result.** You’ll see three and one. Both values use the same method, but the method acts on whichever value you put before the dot.

**If you get stuck.** Keep the mixin keyword at the use site. A type alias alone does not insert fields or methods.

**Related reading** · [Reuse typed declarations with template mixins](../../../../../lessons/03-native-code/learning-d/37-reuse-typed-declarations-with-template-mixins.md)

[Previous lesson](../061/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../063/lesson.md)
