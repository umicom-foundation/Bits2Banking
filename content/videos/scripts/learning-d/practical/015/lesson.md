<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/015/lesson.md

PURPOSE:
Teach Separate invalid, complete and pending with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 015 · Separate invalid, complete and pending

[Video script](script.md) · [Example file](lesson15.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**If zero remaining means everything is complete, could we say that in words?**

Use an else if between the first test and the fallback. The first condition that succeeds selects the message. Put the invalid cases first.

## 1. Within plan

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Check the range with the plan fixed at five.

## 2. Save `lesson15.d`

Type this example in a plain text file, or save [the complete source](lesson15.d) under the same name. When the counts match, enter the second branch. The final branch is skipped.

```d
import std.stdio : writeln;

void main()
{
    int planned = 5, done = 5;
    if (done < 0 || done > planned)
        writeln("Invalid");
    else if (done == planned)
        writeln("Complete");
    else
        writeln("Pending");
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson15.d -of=lesson15.exe
.\lesson15.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson15.d -of=lesson15
./lesson15
```

![D editor and terminal mock-up for Separate invalid, complete and pending](screen.svg)

## 4. Equal

Keep a three-row record of the outcomes for four, five and six completed.

![Within plan — yes. Equal — yes. Message — Complete](trace.svg)

**Expected terminal output**

```text
Complete
```

## 5. Message

Does moving the last print outside else matter?

**Check your result.** Yes. Without the final else, Pending would also print after Complete. Keep each message attached to its own branch.

**If you get stuck.** Check which if each else belongs to. Add braces around each single statement if the indentation is unclear.

**Related reading** · [D course](../../../../../lessons/03-native-code/learning-d/index.md)

[Previous lesson](../014/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../016/lesson.md)
