<!--
Umicom Bits2Banking
File: content/start/visitor-desk-c/05-desk-status.md

PURPOSE:
Teach distinguish less, equal and greater with a runnable program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Distinguish less, equal and greater

[C fundamentals and data structures](index.md) · Lesson 5 of 22

An else if adds a test after an earlier test failed. Conditions are checked in order.

## 1. Prepare the source

Open the practice folder you used for [your first C program](../first-workspace/04-save-hello.md). Type the listing in a plain text editor or use the source link.

[Save three_paths.c](../../labs/native/c-workshop/three_paths.c)

```c
#include <stdio.h>

int main(void)
{
    int a = 72, b = 72;
    if (a < b) puts("Less");
    else if (a > b) puts("Greater");
    else puts("Equal");
    return 0;
}
```

## 2. Compile and run

Choose your terminal. Enter one line at a time in the folder containing the source. Stop on a compiler error and check the first diagnostic. The last command shows the exit status. Expect zero for this first run.

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic three_paths.c -o three_paths.exe
.\three_paths.exe
$LASTEXITCODE
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic three_paths.c -o three_paths
./three_paths
echo $?
```

## 3. Follow the result

```text
Equal
```

![Expected terminal display for three_paths.c](../../assets/illustrations/c-workshop/three_paths/output.svg)

If the first comparison fails, a may be greater or equal. The second test separates these cases.

## 4. Try one change

Keep b at 72. Try 33 and then 73 for a. Save any edits and compile again.

**Check your answer**

The first run prints Less. The second reaches the next condition and prints Greater.

[Previous](04-desk-choice.md) · [Next · Follow a while loop](06-desk-while.md)

<!-- The original description is retained with the earlier lesson below.

Order tests so an empty tray takes priority over a low supply.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check several cases with else if

A tray with zero badges is also a tray with fewer than four badges. We need the more specific message first. The words `else if` let you ask another question when the previous answer was no.

## 1. Put the most specific checks first

Create `desk-status.c` in your practice folder. Type the complete example and save it.

```c
#include <stdio.h>

int main(void)
{
    int badges = 0;
    if (badges < 0) {
        puts("Check the count.");
    } else if (badges == 0) {
        puts("Refill before printing.");
    } else if (badges < 4) {
        puts("Order another pack.");
    } else {
        puts("Ready to print.");
    }
    return 0;
}
```

## 2. Compile and run

In PowerShell, type each line separately. If GCC reports an error or returns a nonzero number, [check the first message](../first-workspace/06-compiler-messages.md) before running the program.

```powershell
gcc -std=c17 -Wall -Wextra desk-status.c -o desk-status.exe
$LASTEXITCODE
.\desk-status.exe
```

In Bash on Ubuntu use `gcc -std=c17 -Wall -Wextra desk-status.c -o desk-status`. If it succeeds, run `./desk-status`.

![The first true condition chooses the only message printed.](../../assets/illustrations/first-programs/desk-status.png)

## 3. Follow the result

`==` compares two values. A single `=` would change the stored value. The first question rules out a negative count. The second selects exactly zero. At the third question we already know the count must be positive.

## 4. Try one change

Check the boundaries. Predict a message for each entry, then change the starting value and rebuild.

| Count | Reply |
| --- | --- |
| -1 | Check the count. |
| 0 | Refill before printing. |
| 1 and 3 | Order another pack. |
| 4 | Ready to print. |

If zero is reported as a low supply, check whether the less-than-four question came first.

[Previous](04-desk-choice.md) · [Next · Repeat a task with while](06-desk-while.md) · [Course contents](index.md)

-->
