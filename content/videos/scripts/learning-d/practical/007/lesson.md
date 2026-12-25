<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/007/lesson.md

PURPOSE:
Teach Inferred and fixed values with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 007 · Inferred and fixed values

[Video script](script.md) · [Example file](lesson07.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**If I write auto, am I saying this value can become any type later?**

D figures out the type from the initial expression. Once that declaration has been checked, the variable has a particular type. We can still choose which values are allowed to change.

## 1. Fixed

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

The word immutable keeps the planned count fixed.

## 2. Save `lesson07.d`

Type this example in a plain text file, or save [the complete source](lesson07.d) under the same name. The literal five gives done the type int. The next statement increases it to six.

```d
import std.stdio : writeln;

void main()
{
    immutable int planned = 8;
    auto done = 5;
    done += 1;
    writeln(planned - done);
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson07.d -of=lesson07.exe
.\lesson07.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson07.d -of=lesson07
./lesson07
```

![D editor and terminal mock-up for Inferred and fixed values](screen.svg)

## 4. Inferred

Subtract the updated value from the original plan. Check the answer before running the program.

![Fixed — planned = 8. Inferred — done is int. Remaining — 8 − 6](trace.svg)

**Expected terminal output**

```text
2
```

## 5. Remaining

What would happen if I moved the update to planned?

**Check your result.** The compiler should reject an assignment to the immutable count. Restore the update to done, rebuild and try an initial count of seven. The remaining count becomes zero.

**If you get stuck.** If the result is negative, compare the number completed after the update with the plan. Only use counts within the plan.

**Related reading** · [D course](../../../../../lessons/03-native-code/learning-d/index.md)

[Previous lesson](../006/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../008/lesson.md)
