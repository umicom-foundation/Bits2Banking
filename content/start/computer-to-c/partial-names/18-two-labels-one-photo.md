<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/18-two-labels-one-photo.md

PURPOSE:
Count different photo numbers without discarding useful names.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Separate matching names from distinct photos

One team calls a picture north lift. The photographer calls it lift window. The two labels share a number. Look at [lift-aliases.txt](00-files.md#lift-aliasestxt) before deciding how many pictures to print.

## 1. Check earlier answers only

Write the three matching numbers in order. At each number look to its left. If it already appeared, leave the photo count alone. Keep all three names on the screen so both teams can find their own wording.

![Two names lead to one picture of the north lift.](../../../assets/illustrations/office-video/find-two-labels-one-photo-desk.png)

## 2. Save `two-labels-one-photo.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "partial.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf s = {0};
    if (load_shelf("lift-aliases.txt", &s).result != SHELF_OK) return 1;
    struct Results found;
    if (find_labels(&s, "lift", ANYWHERE, &found) != SEARCHED) return 1;
    print_results(&found);

    size_t photos = 0;
    for (size_t i = 0; i < found.count; ++i) {
        size_t j = 0;
        while (j < i && found.row[j].mark.photo != found.row[i].mark.photo)
            ++j;
        if (j == i) ++photos;
    }
    printf("Names %zu  Photos %zu\n", found.count, photos);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra two-labels-one-photo.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o two-labels-one-photo.exe
.\two-labels-one-photo.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra two-labels-one-photo.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o two-labels-one-photo
./two-labels-one-photo
```

## 4. Check the result

Compare your terminal with this example.

```text
1  north [lift]  17
2  [lift] window  17
3  bay [lift]  9
Names 3  Photos 2
```

At the first row there are no earlier rows, so `j == i` immediately. The second row finds 17 at position 0. The last reaches its own position without finding a 9. This short scan is easy to follow with four places. It would do many more comparisons on a large list.

![Keep the three labels available to the reader.](../../../assets/illustrations/office-video/find-two-labels-one-photo-result.png)

## 5. Try one change

In a copy, put bay lift between the two entries for 17. Point the program at your copy. You should still get two photographs. Why would checking only the row immediately above give the wrong answer?

[Previous](17-three-modes.md) · [Next](19-ask-the-list.md) · [Course contents](index.md) · [Office conversation 370](../../../videos/scripts/meet-umicom/370-two-labels-one-photo.md)
