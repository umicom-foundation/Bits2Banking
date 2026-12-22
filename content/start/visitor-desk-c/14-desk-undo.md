<!--
Umicom Bits2Banking
File: content/start/visitor-desk-c/14-desk-undo.md

PURPOSE:
Teach remove the newest value from a stack with a runnable program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Remove the newest value from a stack

[C fundamentals and data structures](index.md) · Lesson 14 of 22

A stack returns the most recently added value first. Its count also tells us where the next free position would be.

## 1. Prepare the source

Open the practice folder you used for [your first C program](../first-workspace/04-save-hello.md). Type the listing in a plain text editor or use the source link.

[Save last_in.c](../../labs/native/c-workshop/last_in.c)

```c
#include <stdio.h>

int main(void)
{
    int stack[] = {1, 2, 3};
    size_t count = 3;
    while (count > 0) {
        --count;
        printf("%d\n", stack[count]);
    }
    return 0;
}
```

## 2. Compile and run

Choose your terminal. Enter one line at a time in the folder containing the source. Stop on a compiler error and check the first diagnostic. The last command shows the exit status. Expect zero for this first run.

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic last_in.c -o last_in.exe
.\last_in.exe
$LASTEXITCODE
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic last_in.c -o last_in
./last_in
echo $?
```

## 3. Follow the result

```text
3
2
1
```

![Expected terminal display for last_in.c](../../assets/illustrations/c-workshop/last_in/output.svg)

Check that the stack is nonempty before subtracting. With count equal to 3, the last element is at position 2.

## 4. Try one change

Try a starting count of 2. Compare the order with the previous queue exercise. Save any edits and compile again.

**Check your answer**

The stack returns 2 then 1. Starting with zero would skip the body and prevent unsigned underflow.

[Previous](13-desk-queue.md) · [Next · Sort a copy by insertion](15-desk-sort.md)

<!-- The original description is retained with the earlier lesson below.

Use a bounded stack to restore the previous desk label.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Undo the most recent change

You change the sign from East to Lobby and then to Reception. One press of Undo should put Lobby back. A second should restore East. This is the reverse of arrival order.

A **stack** makes the most recent saved item the first one you take back.

## 1. Save the previous value before replacing it

Create `desk-undo.c` in your practice folder. Type the complete example and save it.

```c
#include <stdio.h>

int main(void)
{
    const char *history[2];
    size_t used = 0;
    const char *current = "East";
    const char *changes[] = {"Lobby", "Reception"};

    for (size_t i = 0; i < 2; ++i) {
        if (used == sizeof history / sizeof history[0]) {
            puts("History full.");
            return 1;
        }
        history[used++] = current;
        current = changes[i];
    }
    printf("Now: %s\n", current);
    while (used > 0) {
        current = history[--used];
        printf("Undo: %s\n", current);
    }
    return 0;
}
```

## 2. Compile and run

In PowerShell, type each line separately. If GCC reports an error or returns a nonzero number, [check the first message](../first-workspace/06-compiler-messages.md) before running the program.

```powershell
gcc -std=c17 -Wall -Wextra desk-undo.c -o desk-undo.exe
$LASTEXITCODE
.\desk-undo.exe
```

In Bash on Ubuntu use `gcc -std=c17 -Wall -Wextra desk-undo.c -o desk-undo`. If it succeeds, run `./desk-undo`.

![Undo visits the saved labels in reverse order.](../../assets/illustrations/first-programs/desk-undo.png)

## 3. Follow the result

`history[used++]` uses the current index and then increases the count. When restoring a value, `history[--used]` decreases the count first. With two saved entries the last valid index is 1.

Each entry points to a string literal that exists for the whole program. If the labels all pointed to a single input buffer that was overwritten on each edit, the history would lose the previous spellings.

## 4. Try one change

Change `history[2]` to `history[1]` in the declaration. On the second change expect `History full.` The guard should stop the program before it writes outside the smaller array.

[Previous](13-desk-queue.md) · [Next · Sort a copy with insertion sort](15-desk-sort.md) · [Course contents](index.md)

-->
