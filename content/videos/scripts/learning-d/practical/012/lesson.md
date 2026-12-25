<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/012/lesson.md

PURPOSE:
Teach Compare values at a boundary with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 012 · Compare values at a boundary

[Video script](script.md) · [Example file](lesson12.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**If five checks were planned and five were completed, should the report complain?**

Completing everything is valid. We only need a warning when a nonnegative count exceeds the plan. Testing the exact boundary is the easiest way to spot an incorrect comparison.

## 1. Greater

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Read the first operator as greater than. Five is not greater than itself.

## 2. Save `lesson12.d`

Type this example in a plain text file, or save [the complete source](lesson12.d) under the same name. The second comparison also accepts equality, so its answer changes.

```d
import std.stdio : writeln;

void main()
{
    int planned = 5;
    int done = 5;
    writeln(done > planned);
    writeln(done >= planned);
    writeln(done == planned);
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson12.d -of=lesson12.exe
.\lesson12.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson12.d -of=lesson12
./lesson12
```

![D editor and terminal mock-up for Compare values at a boundary](screen.svg)

## 4. At least

The double equals sign compares two values. A single equals sign would be an assignment.

![Greater — false. At least — true. Equal — true](trace.svg)

**Expected terminal output**

```text
false
true
true
```

## 5. Equal

Which comparison would catch six completed without rejecting five?

**Check your result.** Choose greater than. Try four, five and six and look only at the first line. Its answers should be false, false and true.

**If you get stuck.** If D reports an assignment in a condition or an unexpected value, compare the number of equals signs in each operator.

**Related reading** · [D course](../../../../../lessons/03-native-code/learning-d/index.md)

[Previous lesson](../011/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../013/lesson.md)
