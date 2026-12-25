<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/022/lesson.md

PURPOSE:
Teach Give a state a name with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 022 · Give a state a name

[Video script](script.md) · [Example file](lesson22.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Why use a named state instead of remembering whether one means pass or fail?**

An enumeration gives a group of related values names. The compiler can check that the spelling in our assignment is actually a member of that group.

## 1. Type

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Locate the three names between the braces of the enum.

## 2. Save `lesson22.d`

Type this example in a plain text file, or save [the complete source](lesson22.d) under the same name. Use a dot to select passed from State. This is a value, not quoted text.

```d
import std.stdio : writeln;
enum State { waiting, passed, failed }

void main()
{
    State result = State.passed;
    writeln(result == State.passed);
    writeln(result == State.failed);
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson22.d -of=lesson22.exe
.\lesson22.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson22.d -of=lesson22
./lesson22
```

![D editor and terminal mock-up for Give a state a name](screen.svg)

## 4. Choice

The two comparisons use the same result and ask different questions about it.

![Type — State. Choice — passed. Failed — false](trace.svg)

**Expected terminal output**

```text
true
false
```

## 5. Failed

Which line needs to change if the check is still waiting?

**Check your result.** Initialise result with State.waiting. Both comparisons should then be false. Add one more comparison to confirm waiting explicitly.

**If you get stuck.** Use the exact capitalisation State.passed. The enum name and member name are separate identifiers.

**Related reading** · [D course](../../../../../lessons/03-native-code/learning-d/index.md)

[Previous lesson](../021/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../023/lesson.md)
