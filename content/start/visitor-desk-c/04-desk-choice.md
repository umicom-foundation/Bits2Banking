<!--
Umicom Bits2Banking
File: content/start/visitor-desk-c/04-desk-choice.md

PURPOSE:
Teach choose one of two results with a runnable program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Choose one of two results

[C fundamentals and data structures](index.md) · Lesson 4 of 22

An else branch gives a second action when a comparison fails.

## 1. Prepare the source

Open the practice folder you used for [your first C program](../first-workspace/04-save-hello.md). Type the listing in a plain text editor or use the source link.

[Save two_paths.c](../../labs/native/c-workshop/two_paths.c)

```c
#include <stdio.h>

int main(void)
{
    int a = 72, b = 73;
    if (a < b)
        puts("First is smaller");
    else
        puts("First is not smaller");
    return 0;
}
```

## 2. Compile and run

Choose your terminal. Enter one line at a time in the folder containing the source. Stop on a compiler error and check the first diagnostic. The last command shows the exit status. Expect zero for this first run.

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic two_paths.c -o two_paths.exe
.\two_paths.exe
$LASTEXITCODE
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic two_paths.c -o two_paths
./two_paths
echo $?
```

## 3. Follow the result

```text
First is smaller
```

![Expected terminal display for two_paths.c](../../assets/illustrations/c-workshop/two_paths/output.svg)

Compare the numbers in the same order as the expression. Here 72 is less than 73, so the first call runs.

## 4. Try one change

Give b the value 72. Save any edits and compile again.

**Check your answer**

Equality takes the else branch. Less than does not include equality.

[Previous](03-desk-if.md) · [Next · Distinguish less, equal and greater](05-desk-status.md)

<!-- The original description is retained with the earlier lesson below.

Use mutually exclusive branches to prevent issuing a badge when none remain.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Choose between two replies

You have just used `if` to decide whether to show a reminder. What if you need one reply when a badge is available and a different reply when the box is empty? Add `else` after the first block.

## 1. Keep the subtraction with the action

Create `desk-choice.c` in your practice folder. Type the complete example and save it.

```c
#include <stdio.h>

int main(void)
{
    int badges = 1;
    if (badges > 0) {
        badges = badges - 1;
        puts("Badge issued.");
    } else {
        puts("Please refill the tray.");
    }
    printf("Blank badges left: %d\n", badges);
    return 0;
}
```

## 2. Compile and run

In PowerShell, type each line separately. If GCC reports an error or returns a nonzero number, [check the first message](../first-workspace/06-compiler-messages.md) before running the program.

```powershell
gcc -std=c17 -Wall -Wextra desk-choice.c -o desk-choice.exe
$LASTEXITCODE
.\desk-choice.exe
```

In Bash on Ubuntu use `gcc -std=c17 -Wall -Wextra desk-choice.c -o desk-choice`. If it succeeds, run `./desk-choice`.

![The final badge was available when the decision was made.](../../assets/illustrations/first-programs/desk-choice.png)

## 3. Follow the result

The expression on the right of `=` reads the old count and subtracts one. The assignment stores that answer back in `badges`. The choice was made while there was still one badge. C skips `else` even though the count has now reached zero.

## 4. Try one change

Set the starting count to zero. You should see the refill request and a count of zero. If you see a negative number, check that the subtraction is still **inside** the first pair of braces.

[Previous](03-desk-if.md) · [Next · Check several cases with else if](05-desk-status.md) · [Course contents](index.md)

-->
