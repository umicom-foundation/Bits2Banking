<!--
Umicom Bits2Banking
File: content/start/computer-to-c/pointers/27-change-the-selection.md

PURPOSE:
Explain how to change a pointer in the calling function using a concrete trace.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Change a pointer in the calling function

A pointer can be a variable that a function needs to change. To let the function update the caller’s pointer, pass the address of that pointer.

## 1. Follow the second pointer

In `main`, `current` points at the first score. The expression `&current` gives us the address of the variable holding that selection. The second argument points at the next score.

### choose.c

[Save choose.c](../../../labs/native/score-series/choose.c)

```c
#include <stdio.h>

void select_score(const int **slot, const int *next)
{
    *slot = next;
}

int main(void)
{
    int scores[] = {72, 73, 33};
    const int *current = &scores[0];
    printf("Before: %d\n", *current);
    select_score(&current, &scores[1]);
    printf("After: %d\n", *current);
    printf("First: %d\n", scores[0]);
    return 0;
}
```

## 2. Follow one level at a time

Read `const int **slot` from the name outwards. It points to a pointer to an integer that we read through a const-qualified type. The assignment `*slot = next` changes the pointer stored in `current`.

![Follow one level at a time. The function changes the selection held by the caller.](../../../assets/illustrations/c-workshop/score-series/pointer-27-trace.svg)

No score has been overwritten. Reading through `current` after the call gives 73. Reading `scores[0]` by index still gives 72.

## 3. Build and run

Use one terminal in the folder containing the source. Stop if the compiler reports an error.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra choose.c -o choose.exe
.\choose.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra choose.c -o choose
./choose
echo $?
```

![Check the original element. The first number is still present in the array.](../../../assets/illustrations/c-workshop/score-series/pointer-27-result.svg)

Expect 72, 73 and 72 on the three lines. Change the second argument to `&scores[2]`. Only the middle line should change, this time to 33.

[Check a tie](../../../simple-steps/check-picture-order.md) · [Read pointer expressions](../../../wiki/reading-pointer-code.md) · [Compare a shared edit in five languages](19-compare-selection.md)

[Previous](26-release-every-draft.md) · [Episode 111](../../../videos/scripts/meet-umicom/111-pass-the-selection.md) · [Next](28-swap-two-views.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Pass the address of a pointer to change the caller’s selection.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Change a selection through a pointer to a pointer

Picture 5 is selected. You want the **Next** button to select picture 8. Changing a picture's number would spoil the list. Which variable needs to change?

## 1. Find the variable that holds the selection

Start with `int *selected = &first;`. The address in `selected` tells us which picture is in view. The selection itself is a variable, so it also has an address. We can pass `&selected` to a helper.

![The slot points to selected, which in turn points to the first integer.](../../../assets/illustrations/office-video/choice-slot.png)

In `int **slot` each star marks one step. From `slot` one step takes you to the pointer variable `selected`. Another takes you to its chosen integer. To change the selection, stop after the first step.

## 2. Save choose.c

```c
#include <stdio.h>

static void choose(int **slot, int *target)
{
    *slot = target;
}

int main(void)
{
    int first = 5;
    int second = 8;
    int *selected = &first;

    printf("Before: %d\n", *selected);
    choose(&selected, &second);
    printf("After:  %d\n", *selected);
    printf("IDs: %d %d\n", first, second);
    return 0;
}
```

Read `choose(&selected, &second)` as “here is the selection to change, and here is the new target”. Both integers remain alive in `main` for the whole call. This helper expects a valid pointer slot and a target that can still be used afterwards.

## 3. Look at the last line

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra choose.c -o choose.exe
.\choose.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra choose.c -o choose
./choose
```

![After changing the selection the display shows 8 and the two IDs remain 5 and 8.](../../../assets/illustrations/office-video/choice-next.png)

Expect `Before: 5`, `After:  8` and `IDs: 5 8`. That final line checks we didn't overwrite a picture number. If your compiler reports incompatible pointer types, count the stars in the parameter and check whether you supplied `&selected`.

## 4. Go back

Add `choose(&selected, &first);` just before the last `printf`. Add `printf("Back: %d\n", *selected);` directly below the new call. Rebuild. Expect `Back: 5` and the same IDs. For a reminder about changing the caller's variable, [review the first correction](05-pass-a-pointer.md).

[Previous](26-release-every-draft.md) · [Next · Can the two views exchange places without copying the captions?](28-swap-two-views.md) · [Course contents](index.md)

[Read the office conversation for episode 111](../../../videos/scripts/meet-umicom/111-pass-the-selection.md) · [Compare the effect of a shared edit in five languages](19-compare-selection.md)

-->
