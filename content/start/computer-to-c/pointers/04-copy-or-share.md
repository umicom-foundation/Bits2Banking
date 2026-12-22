<!--
Umicom Bits2Banking
File: content/start/computer-to-c/pointers/04-copy-or-share.md

PURPOSE:
Explain how to compare a copy with a shared value using a concrete trace.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Compare a copy with a shared value

Copying an integer gives you another integer. Copying its address lets you reach the same original integer. Put the two operations beside each other.

## 1. Check the two variables

Look at the initial values of `score` and `copy`. Both contain 72. The pointer `p` refers only to `score`. Predict the result of assigning 33 to `copy`.

### copy.c

[Save copy.c](../../../labs/native/score-series/copy.c)

```c
#include <stdio.h>

int main(void)
{
    int score = 72;
    int copy = score;
    int *p = &score;
    copy = 33;
    printf("After copy edit: %d %d\n", score, copy);
    *p = 73;
    printf("After pointer edit: %d %d\n", score, copy);
    return 0;
}
```

## 2. Two integers and one pointer

The first output line reads both integers. One has changed and the other is still 72. No continuing connection was created by `int copy = score;`.

![Two integers and one pointer. Only one of the two integers is reached through p.](../../../assets/illustrations/c-workshop/score-series/pointer-04-trace.svg)

The assignment through `*p` changes `score`. It leaves the separate variable `copy` at 33. Moving the pointer would be a different operation.

## 3. Build and run

Use one terminal in the folder containing the source. Stop if the compiler reports an error.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra copy.c -o copy.exe
.\copy.exe
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra copy.c -o copy
./copy
```

![Follow the two writes. Read the columns as score followed by copy.](../../../assets/illustrations/c-workshop/score-series/pointer-04-result.svg)

Expect the pairs 72 and 33, then 73 and 33. Change the initialiser to `&copy`. Predict the second line before you rebuild. This time it should show 72 and 73.

[Read pointer expressions](../../../wiki/reading-pointer-code.md) · [Compare a shared edit in five languages](19-compare-selection.md)

[Previous](03-follow-a-pointer.md) · [Episode 90](../../../videos/scripts/meet-umicom/90-two-proofs.md) · [Next](05-pass-a-pointer.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish an independent number from two pointers to the same number.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep an original and share a proof

Two people are checking the same caption. One wants a record of the old number. The other wants to see every correction as it happens. A copy of the number and a copy of its address give different results.

## 1. Decide what to keep

Draw two integer boxes, `bay` holding 2 and `next` holding 8. Write 2 on a separate slip labelled `original`. Point two pencils labelled `desk` and `proof` at `bay`.

![Original stores 2 while desk and proof both hold the address of bay.](../../../assets/illustrations/office-video/bay-proof.png)

## 2. Save proof.c

```c
#include <stdio.h>

int main(void)
{
    int bay = 2;
    int next = 8;
    int original = bay;
    int *desk = &bay;
    int *proof = desk;

    *desk = 3;
    printf("Original %d, desk %d, proof %d\n", original, *desk, *proof);
    desk = &next;
    *desk = 9;
    printf("Original %d, desk %d, proof %d\n", original, *desk, *proof);
    return 0;
}
```

`int original = bay;` copies the number. `int *proof = desk;` copies the address. When two expressions reach the same object, programmers sometimes call them **aliases**.

## 3. Predict the second line

Move the desk pencil to `next` when you reach `desk = &next;`. Leave the proof pencil where it was. Now change the number under the desk pencil to 9.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra proof.c -o proof.exe
.\proof.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra proof.c -o proof
./proof
```

![The desk moves to next, with value 8. The proof continues to read 3.](../../../assets/illustrations/office-video/bay-reselect.png)

The diagram includes the moment between the two changes. The program prints only the first and last rows.

```text
Original 2, desk 3, proof 3
Original 2, desk 9, proof 3
```

## 4. Move the proof as well

Insert `proof = desk;` immediately after `desk = &next;` and rebuild. The final proof should now read 9. If it still reads 3, check whether you copied the address before moving `desk`. A pointer remembers the address it was given at the time.

[Previous](03-follow-a-pointer.md) · [Next · Why did my correction disappear when the function finished?](05-pass-a-pointer.md) · [Course contents](index.md)

[Read the office conversation for episode 90](../../../videos/scripts/meet-umicom/90-two-proofs.md) · [Compare the effect of a shared edit in five languages](19-compare-selection.md)

-->
