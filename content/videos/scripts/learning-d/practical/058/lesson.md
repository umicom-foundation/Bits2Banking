<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/058/lesson.md

PURPOSE:
Teach Validate a state before dispatch with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 058 · Validate a state before dispatch

[Video script](script.md) · [Example file](lesson58.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**The smallest code is zero and the largest is five. Why would three be invalid?**

The allowed states are separate named values. A range check would let gaps through. Accept only the numbers named by the format before using a final switch.

## 1. Known

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Use the three-state subset on the screen. Check membership before the cast.

## 2. Save `lesson58.d`

Type this example in a plain text file, or save [the complete source](lesson58.d) under the same name. Two reaches the named running branch. Three reaches the rejection and skips dispatch.

```d
import std.stdio : writeln;
enum Job : ubyte { queued = 0, running = 2, complete = 5 }

void main()
{
    foreach (n; [2, 3]) {
        if (n != 0 && n != 2 && n != 5) {
            writeln("Unknown"); continue;
        }
        final switch (cast(Job)n) {
        case Job.queued: writeln("Queued"); break;
        case Job.running: writeln("Running"); break;
        case Job.complete: writeln("Complete"); break;
        }
    }
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson58.d -of=lesson58.exe
.\lesson58.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson58.d -of=lesson58
./lesson58
```

![D editor and terminal mock-up for Validate a state before dispatch](screen.svg)

## 4. Gap

Final switch requires coverage of the named states. It does not validate the input that supplied the number.

![Known — 2. Gap — 3. Action — reject 3](trace.svg)

**Expected terminal output**

```text
Running
Unknown
```

## 5. Action

What if I add another state to the enum?

**Check your result.** Update the admission rule and the matching case. Test the new code and a neighbouring unknown value separately.

**If you get stuck.** Keep the guard when experimenting. A cast alone cannot prove that an integer belongs to the enumeration.

**Related reading** · [Admit enumerated states before exhaustive dispatch](../../../../../lessons/03-native-code/learning-d/33-admit-enumerated-states-before-dispatch.md)

[Previous lesson](../057/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../059/lesson.md)
