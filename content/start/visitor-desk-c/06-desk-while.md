<!--
Umicom Bits2Banking
File: content/start/visitor-desk-c/06-desk-while.md

PURPOSE:
Teach follow a while loop with a runnable program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Follow a while loop

[C fundamentals and data structures](index.md) · Lesson 6 of 22

A while loop checks a condition before each pass. Changing the counter brings it closer to the stopping point.

## 1. Prepare the source

Open the practice folder you used for [your first C program](../first-workspace/04-save-hello.md). Type the listing in a plain text editor or use the source link.

[Save count_while.c](../../labs/native/c-workshop/count_while.c)

```c
#include <stdio.h>

int main(void)
{
    int count = 0;
    while (count < 3) {
        printf("%d\n", count);
        ++count;
    }
    return 0;
}
```

## 2. Compile and run

Choose your terminal. Enter one line at a time in the folder containing the source. Stop on a compiler error and check the first diagnostic. The last command shows the exit status. Expect zero for this first run.

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic count_while.c -o count_while.exe
.\count_while.exe
$LASTEXITCODE
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic count_while.c -o count_while
./count_while
echo $?
```

## 3. Follow the result

```text
0
1
2
```

![Expected terminal display for count_while.c](../../assets/illustrations/c-workshop/count_while/output.svg)

Make two columns, count and count less than 3. Record the test before each print and include the final failed test.

## 4. Try one change

Set the starting value to 3. Keep the condition as written. Save any edits and compile again.

**Check your answer**

The loop body never runs. The first test already fails.

[Previous](05-desk-status.md) · [Next · Add three scores with a for loop](07-desk-for.md)

<!-- The original description is retained with the earlier lesson below.

Tie the loop condition to a decreasing number of outstanding jobs.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Repeat a task with while

Three badge requests are waiting. Each time a badge is ready, one fewer request remains. When should the printer stop?

A **loop** repeats a group of instructions. A `while` loop asks its question before each visit to the group.

## 1. Find the instruction that changes the answer

Create `desk-while.c` in your practice folder. Type the complete example and save it.

```c
#include <stdio.h>

int main(void)
{
    int waiting = 3;
    while (waiting > 0) {
        printf("Waiting before print: %d\n", waiting);
        waiting = waiting - 1;
    }
    puts("Queue empty.");
    return 0;
}
```

## 2. Compile and run

In PowerShell, type each line separately. If GCC reports an error or returns a nonzero number, [check the first message](../first-workspace/06-compiler-messages.md) before running the program.

```powershell
gcc -std=c17 -Wall -Wextra desk-while.c -o desk-while.exe
$LASTEXITCODE
.\desk-while.exe
```

In Bash on Ubuntu use `gcc -std=c17 -Wall -Wextra desk-while.c -o desk-while`. If it succeeds, run `./desk-while`.

![The count printed in the loop is the number waiting before each job.](../../assets/illustrations/first-programs/desk-while.png)

## 3. Follow the result

Follow the three visits. On the first, `waiting` falls from 3 to 2. On the second it falls to 1. On the third it falls to 0. The fourth check fails, so the program goes straight to the message below the loop.

## 4. Try one change

Start at zero. Expect only `Queue empty.` If a loop ever repeats the same count without stopping, press **Ctrl+C** in the terminal and look for the statement that should change the count.

[Previous](05-desk-status.md) · [Next · Visit each desk with a for loop](07-desk-for.md) · [Course contents](index.md)

-->
