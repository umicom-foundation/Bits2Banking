<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/057/lesson.md

PURPOSE:
Teach Compare ref and out on failure with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 057 · Compare ref and out on failure

[Video script](script.md) · [Example file](lesson57.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**The function returned false. Why did one result change anyway?**

Both parameters can give a function access to the caller’s storage. An out parameter is initialised on entry. A ref parameter starts with the caller’s existing value.

## 1. Initial

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Use a nonzero starting value to make initialisation visible.

## 2. Save `lesson57.d`

Type this example in a plain text file, or save [the complete source](lesson57.d) under the same name. Neither body assigns a result. Ref leaves the original value in place, while out starts from uint.init.

```d
import std.stdio : writeln;
bool keep(ref uint n) { return false; }
bool reset(out uint n) { return false; }

void main()
{
    uint a = 71, b = 71;
    keep(a);
    reset(b);
    writeln(a, " ", b);
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson57.d -of=lesson57.exe
.\lesson57.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson57.d -of=lesson57
./lesson57
```

![D editor and terminal mock-up for Compare ref and out on failure](screen.svg)

## 4. ref

The return value and the state of the argument are separate observations. Read both before assuming failure preserves anything.

![Initial — 71 and 71. ref — 71. out — 0](trace.svg)

**Expected terminal output**

```text
71 0
```

## 5. out

How can I keep the old value until a calculation succeeds?

**Check your result.** Calculate in a temporary variable and assign through ref only after every check passes. The full sum example follows that rule.

**If you get stuck.** Starting with zero in both variables would hide the difference. Use a visible initial value.

**Related reading** · [Publish results deliberately with ref and out](../../../../../lessons/03-native-code/learning-d/32-publish-results-with-ref-and-out.md)

[Previous lesson](../056/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../058/lesson.md)
