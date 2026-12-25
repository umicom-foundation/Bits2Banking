<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/013/lesson.md

PURPOSE:
Teach Warn when a count exceeds the plan with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 013 · Warn when a count exceeds the plan

[Video script](script.md) · [Example file](lesson13.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Does every comparison need to print true or false?**

We can use the answer to decide whether a message is needed. A statement beginning with if runs its body only when the condition is true.

## 1. Compare

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Read the two counts before looking at the message.

## 2. Save `lesson13.d`

Type this example in a plain text file, or save [the complete source](lesson13.d) under the same name. Six is greater than five, so follow the opening brace into the warning.

```d
import std.stdio : writeln;

void main()
{
    int planned = 5, done = 6;
    if (done > planned) {
        writeln("Count exceeds plan");
    }
    writeln("Review finished");
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson13.d -of=lesson13.exe
.\lesson13.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson13.d -of=lesson13
./lesson13
```

![D editor and terminal mock-up for Warn when a count exceeds the plan](screen.svg)

## 4. Inside

After the closing brace execution continues with the final message regardless of the comparison.

![Compare — 6 > 5. Inside — warning. Outside — finished](trace.svg)

**Expected terminal output**

```text
Count exceeds plan
Review finished
```

## 5. Outside

What if I set done to five?

**Check your result.** The warning disappears. Review finished is outside the condition, so it still appears.

**If you get stuck.** A semicolon immediately after the if condition creates an empty body. Keep the brace beside the condition.

**Related reading** · [D course](../../../../../lessons/03-native-code/learning-d/index.md)

[Previous lesson](../012/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../014/lesson.md)
