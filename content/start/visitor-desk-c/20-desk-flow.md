<!--
Umicom Bits2Banking
File: content/start/visitor-desk-c/20-desk-flow.md

PURPOSE:
Teach handle an empty array before division with a runnable program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Handle an empty array before division

[C fundamentals and data structures](index.md) · Lesson 20 of 22

A guard is a check that returns before an operation when its precondition is false. A mean needs at least one value.

## 1. Prepare the source

Open the practice folder you used for [your first C program](../first-workspace/04-save-hello.md). Type the listing in a plain text editor or use the source link.

[Save guard_mean.c](../../labs/native/c-workshop/guard_mean.c)

```c
#include <stdio.h>

static void show_mean(const int a[], int n)
{
    if (n <= 0) {
        puts("No values");
        return;
    }
    double sum = 0;
    for (int i = 0; i < n; ++i) sum += a[i];
    printf("%.2f\n", sum / n);
}

int main(void)
{
    int a[] = {72, 73, 33};
    show_mean(a, 0);
    show_mean(a, 3);
    return 0;
}
```

## 2. Compile and run

Choose your terminal. Enter one line at a time in the folder containing the source. Stop on a compiler error and check the first diagnostic. The last command shows the exit status. Expect zero for this first run.

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic guard_mean.c -o guard_mean.exe
.\guard_mean.exe
$LASTEXITCODE
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic guard_mean.c -o guard_mean
./guard_mean
echo $?
```

## 3. Follow the result

```text
No values
59.33
```

![Expected terminal display for guard_mean.c](../../assets/illustrations/c-workshop/guard_mean/output.svg)

A nested version would put the whole calculation inside an if block. Returning early keeps the normal calculation together. Pass a length no larger than the array.

## 4. Try one change

Change the second count to one. Save any edits and compile again.

**Check your answer**

The first call still returns early. The second displays 72.00.

[Previous](19-desk-count.md) · [Next · Let the caller choose the output](21-desk-output.md)

<!-- The original description is retained with the earlier lesson below.

Compare a tangled branch trace with a structured function and the same visible results.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Make a decision easier to follow

A colleague asks which message appears when there is one badge left. You find this older routine. Try following it on paper before reading the version below.

```c
static const char *old_message(int stock)
{
    if (stock > 0) goto available;
    goto refill;
low:
    return "Order a pack.";
available:
    if (stock < 4) goto low;
    return "Ready.";
refill:
    return "Refill now.";
}
```

With `stock` equal to 1, you jump down to `available`, then back up to `low`. This tangle of jumps is often called **spaghetti code**. A jump can be useful in C, for example to share cleanup work. Here the jumps hide a simple decision.

## 1. Write the three outcomes in reading order

Create `desk-flow.c` in your practice folder. Type the complete example and save it.

```c
#include <stdio.h>

static const char *message(int stock)
{
    if (stock <= 0) {
        return "Refill now.";
    }
    if (stock < 4) {
        return "Order a pack.";
    }
    return "Ready.";
}

int main(void)
{
    const int trays[] = {0, 1, 4};
    for (size_t i = 0; i < sizeof trays / sizeof trays[0]; ++i) {
        printf("%d: %s\n", trays[i], message(trays[i]));
    }
    return 0;
}
```

## 2. Compile and run

In PowerShell, type each line separately. If GCC reports an error or returns a nonzero number, [check the first message](../first-workspace/06-compiler-messages.md) before running the program.

```powershell
gcc -std=c17 -Wall -Wextra desk-flow.c -o desk-flow.exe
$LASTEXITCODE
.\desk-flow.exe
```

In Bash on Ubuntu use `gcc -std=c17 -Wall -Wextra desk-flow.c -o desk-flow`. If it succeeds, run `./desk-flow`.

![The first matching return ends the decision without a jump to another label.](../../assets/illustrations/first-programs/desk-flow.png)

## 3. Follow the result

Each `return` ends the function immediately. If we reach the second question, we already know that stock is positive. Only a value of at least 4 can reach the final return. Compare each printed result with the earlier routine.

## 4. Try one change

Add `old_message` above `main` in the same source file. Inside the loop add another line with `printf("Earlier reply: %s\n", old_message(trays[i]));`. Include 3 and 5 in the array. Compare the pairs. If a reply differs, trace that one input through each version.

[Previous](19-desk-count.md) · [Next · Let the caller choose where a message goes](21-desk-output.md) · [Course contents](index.md)

-->
