<!--
Umicom Bits2Banking
File: content/start/computer-to-c/pointers/05-pass-a-pointer.md

PURPOSE:
Explain how to swap two integers in a function using a concrete trace.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Swap two integers in a function

The caller has two integer variables. A function that receives only their values could swap its local copies. To exchange the original contents, we pass the addresses.

## 1. Save the first value

Read `swap(&first, &second)` aloud. The first pointer receives the address of `first`. The second receives the address of `second`. The pointer values themselves are passed by value.

### swap.c

[Save swap.c](../../../labs/native/score-series/swap.c)

```c
#include <stdio.h>

void swap(int *a, int *b)
{
    int saved = *a;
    *a = *b;
    *b = saved;
}

int main(void)
{
    int first = 72;
    int second = 73;
    printf("Before: %d %d\n", first, second);
    swap(&first, &second);
    printf("After: %d %d\n", first, second);
    return 0;
}
```

## 2. Save before overwriting

Before overwriting either integer, store `*a` in `saved`. Then copy `*b` into `*a`. At this instant both original variables contain 73.

![Save before overwriting. Track the contents of the caller’s two variables.](../../../assets/illustrations/c-workshop/score-series/pointer-05-trace.svg)

The last assignment writes the saved 72 through `b`. The function returns no value, so its result type is `void`. The caller observes the changes through its own variables.

## 3. Build and run

Use one terminal in the folder containing the source. Stop if the compiler reports an error.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra swap.c -o swap.exe
.\swap.exe
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra swap.c -o swap
./swap
```

![Check the caller after return. The caller reads first and second again after the swap.](../../../assets/illustrations/c-workshop/score-series/pointer-05-result.svg)

Expect `Before: 72 73` and `After: 73 72`. On paper replace the final `saved` with `*a`. Both results would be 73. The saved value is what makes the swap possible.

[Read pointer expressions](../../../wiki/reading-pointer-code.md) · [Compare a shared edit in five languages](19-compare-selection.md)

[Previous](04-copy-or-share.md) · [Episode 91](../../../videos/scripts/meet-umicom/91-change-that-stays.md) · [Next](06-no-selection.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Pass a number and then its address to a function and compare the results.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Let a function correct the caller’s number

The correction looks right inside a function. Back in `main` the old number appears again. We'll put a print statement on each side of the return to find out why.

## 1. Meet the caller

`main` is the **caller**. It asks another function to do some work. A **parameter** is a local name for a value the function receives. C copies each argument value into its parameter.

![The function changes its own number to 3 while bay remains 2.](../../../assets/illustrations/office-video/bay-argument.png)

## 2. Save correct.c

```c
#include <stdio.h>

static void try_copy(int number)
{
    number = 3;
    printf("Inside: %d\n", number);
}

static void correct(int *number)
{
    *number = 3;
}

int main(void)
{
    int bay = 2;

    try_copy(bay);
    printf("After try_copy: %d\n", bay);
    correct(&bay);
    printf("After correct:  %d\n", bay);
    return 0;
}
```

In `try_copy(bay)` the value passed is 2. The assignment changes the local parameter. In `correct(&bay)` the value passed is an address. The second function follows its copy of that address and changes the original integer.

## 3. Read the three lines in order

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra correct.c -o correct.exe
.\correct.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra correct.c -o correct
./correct
```

![After the first call bay is 2. After the second it is 3.](../../../assets/illustrations/office-video/bay-call.png)

Expect `Inside: 3`, then `After try_copy: 2`, then `After correct:  3`. Both helpers return `void`, which means they give the caller no result value. The last change is visible because of where the helper wrote.

## 4. Try a different starting point

Set `bay` to 8 in `main`. Don't change either helper. Predict the middle line before running it. It should end in 8. If the compiler warns about a pointer argument, check which call needs `&bay`. The parameter with a star needs an address.

For a single new number you could also return an `int` and assign it in `main`. A pointer is useful when the helper needs to work on the selected object itself.

[Previous](04-copy-or-share.md) · [Next · What happens if nobody has selected a picture?](06-no-selection.md) · [Course contents](index.md)

[Read the office conversation for episode 91](../../../videos/scripts/meet-umicom/91-change-that-stays.md) · [Compare the effect of a shared edit in five languages](19-compare-selection.md)

-->
