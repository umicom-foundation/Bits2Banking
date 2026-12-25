<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/076/lesson.md

PURPOSE:
Teach Check a launch state before dispatch with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 076 · Check a launch state before dispatch

[Video script](script.md) · [Example file](lesson76.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**What should the program do with a state number it has never seen?**

A saved number may come from a different version of a program. Check the accepted numbers before converting one to a named state. Then we can account for every state in a final switch.

## 1. Check thirty

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Read the explicit numbers in the enum. Being between ten and forty does not make a number a valid state.

## 2. Save `lesson76.d`

Type this example in a plain text file, or save [the complete source](lesson76.d) under the same name. The guard returns early when every comparison says the number differs. Only a recognised number reaches the cast.

```d
import std.stdio : writeln;
enum State { queued=10, created=20, ready=30, failed=40 }
string label(int raw) {
    if (raw!=10 && raw!=20 && raw!=30 && raw!=40)
        return "unknown";
    final switch (cast(State)raw) {
        case State.queued: return "queued";
        case State.created: return "created";
        case State.ready: return "ready";
        case State.failed: return "failed";
    }
}

void main()
{
    writeln(label(30));
    writeln(label(31));
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson76.d -of=lesson76.exe
.\lesson76.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson76.d -of=lesson76
./lesson76
```

![D editor and terminal mock-up for Check a launch state before dispatch](screen.svg)

## 4. Choose a branch

The final switch names each member. If you add a new member, revisit both the input check and the matching branch.

![Check thirty — known. Choose a branch — ready. Check thirty-one — unknown](trace.svg)

**Expected terminal output**

```text
ready
unknown
```

## 5. Check thirty-one

If I replace 31 with 40, does that still mean unknown?

**Check your result.** Forty is an accepted number for the failed state. Seeing failed tells you the state was recognised, even though the launch itself did not succeed.

**If you get stuck.** Keep the conjunctions in the guard. Using OR between the inequalities would reject every value.

**Related reading** · [Admit values before exhaustive state dispatch](../../../../../lessons/03-native-code/learning-d/51-admit-values-before-exhaustive-state-dispatch.md)

[Previous lesson](../075/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../077/lesson.md)
