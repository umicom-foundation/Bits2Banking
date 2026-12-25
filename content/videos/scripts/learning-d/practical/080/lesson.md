<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/080/lesson.md

PURPOSE:
Teach Keep the last complete preview with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 080 · Keep the last complete preview

[Video script](script.md) · [Example file](lesson80.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**When a new report fails on the third line, what should stay on the screen?**

The earlier preview has a result of forty-two. A new reader can prepare a candidate in local storage while it checks the new input. We’ll use three recorded check outcomes to practise the moment of replacement.

## 1. Keep the preview

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Give preview and candidate separate places on paper. The Boolean array stands for checks already performed by a decoder. Zero is a possible new result.

## 2. Save `lesson80.d`

Type this example in a plain text file, or save [the complete source](lesson80.d) under the same name. The first two entries allow the loop to continue. At index two, add one to report the line number a reader would see.

```d
import std.stdio : writeln;

void main()
{
    int preview = 42;
    int candidate = 0;
    bool[] valid = [true, true, false];
    bool complete = true;
    foreach (i, ok; valid) {
        if (ok) continue;
        writeln("Check line ", i + 1);
        complete = false;
        break;
    }
    if (complete) preview = candidate;
    writeln("Preview: ", preview);
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson80.d -of=lesson80.exe
.\lesson80.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson80.d -of=lesson80
./lesson80
```

![D editor and terminal mock-up for Keep the last complete preview](screen.svg)

## 4. Stop on line

Break stops the loop. Look for the only statement that could replace the preview. The false flag keeps the assignment from running.

![Keep the preview — 42. Stop on line — 3. Inspect the display — 42](trace.svg)

**Expected terminal output**

```text
Check line 3
Preview: 42
```

## 5. Inspect the display

What should happen if all three checks succeed?

**Check your result.** Change the last false in the array to true. The warning disappears and the preview becomes zero. Success depends on the checks, even when the new value is zero.

**If you get stuck.** Keep the assignment after the loop. This example isolates the replacement decision. The linked lesson performs the decoding.

**Related reading** · [Keep the previous preview when a new record fails](../../../../../lessons/03-native-code/learning-d/55-keep-the-previous-preview-when-a-record-fails.md)

[Previous lesson](../079/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../081/lesson.md)
