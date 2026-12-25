<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/016/lesson.md

PURPOSE:
Teach Match a build status with switch with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 016 · Match a build status with switch

[Video script](script.md) · [Example file](lesson16.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**The build can pass, fail or be skipped. How do I keep those messages together?**

A switch compares one value against several labelled cases. Here a short word selects the message. The fallback handles anything outside the three recognised spellings.

## 1. Input

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Read state once and find the matching quoted word.

## 2. Save `lesson16.d`

Type this example in a plain text file, or save [the complete source](lesson16.d) under the same name. Follow that line to writeln. Break leaves this switch.

```d
import std.stdio : writeln;

void main()
{
    string state = "skipped";
    switch (state) {
    case "passed": writeln("Passed"); break;
    case "failed": writeln("Failed"); break;
    case "skipped": writeln("Skipped"); break;
    default: writeln("Unknown"); break;
    }
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson16.d -of=lesson16.exe
.\lesson16.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson16.d -of=lesson16
./lesson16
```

![D editor and terminal mock-up for Match a build status with switch](screen.svg)

## 4. Matching case

Try a word with different capitalisation. The default branch gives it a separate result.

![Input — skipped. Matching case — third. Leave — break](trace.svg)

**Expected terminal output**

```text
Skipped
```

## 5. Leave

Would Skipped with a capital S still match?

**Check your result.** The comparison is case-sensitive. The label in the program begins with a lowercase s, so the capitalised input produces Unknown.

**If you get stuck.** End each case deliberately. With D, an accidental fall-through into the next case can be an error.

**Related reading** · [D course](../../../../../lessons/03-native-code/learning-d/index.md)

[Previous lesson](../015/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../017/lesson.md)
