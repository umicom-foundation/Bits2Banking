<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/026/lesson.md

PURPOSE:
Teach Separate contracts from unit tests with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 026 · Separate contracts from unit tests

[Video script](script.md) · [Example file](lesson26.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Does a function contract run every possible example for me?**

A contract states a rule about calls or results. A unit test deliberately chooses an example. We’ll use both and keep the program’s normal output separate.

## 1. Precondition

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Read the entry condition before the subtraction. Both counts are nonnegative and completed fits inside the total.

## 2. Save `lesson26.d`

Type this example in a plain text file, or save [the complete source](lesson26.d) under the same name. The out condition calls the return value r. It checks the range of that result.

```d
import std.stdio : writeln;
int left(int n, int done)
in (n >= 0 && done >= 0 && done <= n)
out (r; r >= 0 && r <= n)
{ return n - done; }
unittest { assert(left(4, 4) == 0); }

void main()
{
    writeln(left(4, 1));
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson26.d -of=lesson26.exe
.\lesson26.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson26.d -of=lesson26
./lesson26
```

![D editor and terminal mock-up for Separate contracts from unit tests](screen.svg)

## 4. Postcondition

The normal call uses one completed. For the separate test build, enable unit tests as described below. Contracts are no substitute for checking external input.

![Precondition — 0 ≤ done ≤ n. Postcondition — 0 ≤ r ≤ n. Test — left(4, 4) = 0](trace.svg)

**Expected terminal output**

```text
3
```

**Run the unit tests separately.** In PowerShell use `dmd -unittest lesson26.d -of=tests26.exe` followed by `.\tests26.exe`. In Bash use `ldc2 -unittest lesson26.d -of=tests26` followed by `./tests26`. Read the test diagnostics and check the exit status immediately with `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. A passing run should exit with zero. The test build may finish without running main.

## 5. Test

Would a function returning zero every time satisfy that result range?

**Check your result.** Yes. Add a second unit test for four and one with expected result three. It catches an error the range alone would miss.

**If you get stuck.** Keep assertions enabled. A normal run printing three does not show that unit tests were included.

**Related reading** · [Describe a contract and run D unit tests](../../../../../lessons/03-native-code/learning-d/02-contracts-and-unit-tests.md)

[Previous lesson](../025/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../027/lesson.md)
