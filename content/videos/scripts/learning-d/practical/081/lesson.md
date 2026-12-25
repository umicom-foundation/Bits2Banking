<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/081/lesson.md

PURPOSE:
Teach Compare the result with the producer status with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 081 · Compare the result with the producer status

[Video script](script.md) · [Example file](lesson81.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**If the last record says forty-two, should I expect the program that saved it to exit with forty-two?**

We have two different numbers. The result belongs to the program being studied. The status tells us whether the tool that recorded it finished successfully. Let’s change one at a time.

## 1. Read status zero

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Read each call from left to right. The first argument is a saved producer status. The second is the value from an otherwise checked report.

## 2. Save `lesson81.d`

Type this example in a plain text file, or save [the complete source](lesson81.d) under the same name. Keep the status at zero for two calls. Both results are accepted. One happens to be zero, which is a perfectly good program result.

```d
import std.stdio : writeln;
void review(int status, int value) {
    if (status != 0) {
        writeln("Review failed");
        return;
    }
    writeln("Result: ", value);
}

void main()
{
    review(0, 42);
    review(0, 0);
    review(3, 42);
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson81.d -of=lesson81.exe
.\lesson81.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson81.d -of=lesson81
./lesson81
```

![D editor and terminal mock-up for Compare the result with the producer status](screen.svg)

## 4. Change the result

The third call takes the early return before the result is printed. These are sample arguments inside this exercise. They do not set the exit code of this demonstration.

![Read status zero — show 42. Change the result — show 0. Change the status — refuse](trace.svg)

**Expected terminal output**

```text
Result: 42
Result: 0
Review failed
```

## 5. Change the status

Would changing the last value to zero repair that third case?

**Check your result.** No. A status of three still takes the failure path. Try passing zero as the first argument instead and you’ll see the supplied result.

**If you get stuck.** Keep the argument order consistent. The full reader checks record order and instruction counts in addition to the saved status.

**Related reading** · [Match a final result with its producer status](../../../../../lessons/03-native-code/learning-d/56-match-a-final-result-with-its-producer-status.md)

[Previous lesson](../080/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../082/lesson.md)
