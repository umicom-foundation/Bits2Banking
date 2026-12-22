<!--
Umicom Bits2Banking
File: content/start/visitor-desk-c/13-desk-queue.md

PURPOSE:
Teach remove the oldest value from a queue with a runnable program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Remove the oldest value from a queue

[C fundamentals and data structures](index.md) · Lesson 13 of 22

A queue returns the earliest item still waiting. This example starts with three entries, in insertion order.

## 1. Prepare the source

Open the practice folder you used for [your first C program](../first-workspace/04-save-hello.md). Type the listing in a plain text editor or use the source link.

[Save first_in.c](../../labs/native/c-workshop/first_in.c)

```c
#include <stdio.h>

int main(void)
{
    int queue[] = {1, 2, 3};
    size_t head = 0, end = 3;
    while (head < end) {
        printf("%d\n", queue[head]);
        ++head;
    }
    return 0;
}
```

## 2. Compile and run

Choose your terminal. Enter one line at a time in the folder containing the source. Stop on a compiler error and check the first diagnostic. The last command shows the exit status. Expect zero for this first run.

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic first_in.c -o first_in.exe
.\first_in.exe
$LASTEXITCODE
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic first_in.c -o first_in
./first_in
echo $?
```

## 3. Follow the result

```text
1
2
3
```

![Expected terminal display for first_in.c](../../assets/illustrations/c-workshop/first_in/output.svg)

The head is the next unread position. Advancing it changes which entry comes next without moving the others. This example only drains the initial queue.

## 4. Try one change

Start with head equal to 1 to represent one value already removed. Save any edits and compile again.

**Check your answer**

The remaining output is 2 then 3. When head equals end there is nothing to read.

[Previous](12-desk-input.md) · [Next · Remove the newest value from a stack](14-desk-undo.md)

<!-- The original description is retained with the earlier lesson below.

Demonstrate a first-in first-out queue and the difference between a front index and a remaining count.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Take the next request in order

Three people ask for badges. Their request numbers are 42, 17 and 31, in that order. Which one should go first? If the desk serves people in arrival order, the smallest number has no special priority.

A **queue** takes items out in the order they arrived. This example uses a fixed list that is already waiting when the program starts.

## 1. Move the front without moving the records

Create `desk-queue.c` in your practice folder. Type the complete example and save it.

```c
#include <stdio.h>

int main(void)
{
    const int requests[] = {42, 17, 31};
    size_t count = sizeof requests / sizeof requests[0];
    size_t front = 0;

    while (front < count) {
        int next = requests[front];
        ++front;
        printf("Call %d. Waiting: %zu\n", next, count - front);
    }
    return 0;
}
```

## 2. Compile and run

In PowerShell, type each line separately. If GCC reports an error or returns a nonzero number, [check the first message](../first-workspace/06-compiler-messages.md) before running the program.

```powershell
gcc -std=c17 -Wall -Wextra desk-queue.c -o desk-queue.exe
$LASTEXITCODE
.\desk-queue.exe
```

In Bash on Ubuntu use `gcc -std=c17 -Wall -Wextra desk-queue.c -o desk-queue`. If it succeeds, run `./desk-queue`.

![The first arrival is served first, even though a smaller number is waiting.](../../assets/illustrations/first-programs/desk-queue.png)

## 3. Follow the result

At first `front` is 0. Read `requests[0]` and you get 42. Increase `front` to 1. The number still waiting is 3 minus 1. The program keeps the original values in memory and moves the position it will read next.

When `front` equals `count`, there is no next request. Checking the condition before reading protects the end of the array.

## 4. Try one change

Try `{17, 42, 17}`. Should the second 17 disappear? Both arrivals are present, so both are called. If a real system needs a unique request number, it must check that rule when a request is added.

[Previous](12-desk-input.md) · [Next · Undo the most recent change](14-desk-undo.md) · [Course contents](index.md)

-->
