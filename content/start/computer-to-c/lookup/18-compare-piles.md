<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/18-compare-piles.md

PURPOSE:
Advance through two sorted arrays to separate retained, departing and arriving IDs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Walk through two ordered lists

You have two lists of pictures under Lift. Each list is sorted by picture ID and each ID occurs at most once per list. Put one finger on the first number of each.

## 1. Start with the two smallest numbers

Read 17 and 30. The revised list starts at 30, so it cannot contain 17. Move just the finger on 17. Both fingers now point to 30. Mark it as kept and move both fingers.

![The first two numbers are 17 and 30. Only the first list advances.](../../../assets/illustrations/office-video/edition-compare-piles-desk.png)

## 2. Save `compare-piles.c`

Use the [practice folder and support files](00-files.md). This example needs only the standard library.

```c
#include <stdio.h>

int main(void)
{
    const int old[] = {17, 30, 42};
    const int next[] = {30, 42, 68};
    size_t a = 0, b = 0;
    size_t m = sizeof old / sizeof old[0];
    size_t n = sizeof next / sizeof next[0];
    while (a < m && b < n) {
        if (old[a] < next[b]) {
            printf("Left %d\n", old[a]);
            ++a;
        } else if (old[a] > next[b]) {
            printf("Joined %d\n", next[b]);
            ++b;
        } else {
            printf("Kept %d\n", old[a]);
            ++a;
            ++b;
        }
    }
    while (a < m) printf("Left %d\n", old[a++]);
    while (b < n) printf("Joined %d\n", next[b++]);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra compare-piles.c -o compare-piles.exe
.\compare-piles.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra compare-piles.c -o compare-piles
./compare-piles
```

## 4. Check the result

Compare your terminal with this example.

```text
Left 17
Kept 30
Kept 42
Joined 68
```

The first loop needs one unread number on each side. Each turn advances at least one finger. At the end, at most one list still has unread numbers. The final loops deal with those. The words Left and Joined refer to this heading alone. Picture 17 is still in the revised booklet under North lift.

![The first pile ends before the new ID 68 has been reported.](../../../assets/illustrations/office-video/edition-compare-piles-result.png)

## 5. Try one change

Swap the two initial lists while keeping the numbers inside each list sorted. The two Kept lines should stay the same. What happens to the first and last messages?

[Previous](17-order-the-ids.md) · [Next](19-change-edition.md) · [Course contents](index.md) · [Office conversation 259](../../../videos/scripts/meet-umicom/259-compare-piles.md)
