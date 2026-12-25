<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/014/lesson.md

PURPOSE:
Teach Choose between two outcomes with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 014 · Choose between two outcomes

[Video script](script.md) · [Example file](lesson14.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Why can’t we print the number remaining after the warning?**

With more checks completed than planned, the subtraction would give a misleading negative count. Use else to reserve the calculation for the valid case.

## 1. Lower limit

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

The two vertical bars mean logical OR. Either invalid comparison is enough to issue the warning.

## 2. Save `lesson14.d`

Type this example in a plain text file, or save [the complete source](lesson14.d) under the same name. Four is neither negative nor above five. Take the else branch.

```d
import std.stdio : writeln;

void main()
{
    int planned = 5, done = 4;
    if (done < 0 || done > planned) {
        writeln("Invalid count");
    } else {
        writeln("Remaining: ", planned - done);
    }
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson14.d -of=lesson14.exe
.\lesson14.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson14.d -of=lesson14
./lesson14
```

![D editor and terminal mock-up for Choose between two outcomes](screen.svg)

## 4. Upper limit

Subtract four from five. Exactly one branch prints a message.

![Lower limit — 0. Upper limit — 5. Difference — 5 − 4](trace.svg)

**Expected terminal output**

```text
Remaining: 1
```

## 5. Difference

Can I check both ends without changing the rule?

**Check your result.** Run with zero and five, then with minus one and six. The valid results are five and zero. The other two runs reject the count.

**If you get stuck.** Type two vertical bars for logical OR. A single bar has another use in bitwise expressions.

## 6. Try the check with keyboard input

Save [checked_count.d](checked_count.d) beside the first file. This example joins the line reader from lesson 10 to the conversion from lesson 11. First look for the two places where a return prevents the program reaching the subtraction.

```d
import std.conv : ConvException, to;
import std.stdio : readln, writeln;
import std.string : strip;

void main()
{
    writeln("Completed?");
    auto line = readln();
    if (line is null) {
        writeln("No input");
        return;
    }

    // Keep conversion separate from the rule for this report.
    int done;
    try {
        done = to!int(strip(line));
    } catch (ConvException e) {
        writeln("Enter an integer");
        return;
    }

    immutable int planned = 5;
    if (done < 0 || done > planned) {
        writeln("Invalid count");
    } else {
        writeln("Remaining: ", planned - done);
    }
}
```

**PowerShell**

```powershell
dmd checked_count.d -of=checked_count.exe
.\checked_count.exe
```

**Ubuntu Bash**

```bash
ldc2 checked_count.d -of=checked_count
./checked_count
```

Run the second command once per input. Press Enter after each value. Try 4 first. Then change only what you type, leaving the source untouched.

![Three terminal sessions with input 4, 6 and 4x](count-sessions.svg)

The last character of 4x is part of the input. Conversion requires the whole trimmed string to make sense as an integer. If you simply press Enter, the line is present but empty after trimming. Reaching the end of input before any line arrives gives a different message.

[Compare the input checks and trace the same decision in C, Umicom C and RV64 assembly](../compare.md)

**Related reading** · [D course](../../../../../lessons/03-native-code/learning-d/index.md)

[Previous lesson](../013/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../015/lesson.md)
