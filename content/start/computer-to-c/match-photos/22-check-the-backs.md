<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/22-check-the-backs.md

PURPOSE:
Use independent observations in the same order as the sleeve list.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare the numbers with a separate note

We have a second record of the numbers. Sara laid the prints out in the original camera order and read the backs. She wrote 8, 30, 44 and 21. Use this note to check the other sheet.

## 1. Agree on the order first

Read the note from the first photograph to the last. Write the four numbers between braces in C. The array is `const` because the program has no reason to change Sara’s observations. This note applies only to these four prints in their original order.

![Both lists agree on lines two and four.](../../../assets/illustrations/office-video/match-check-the-backs-desk.png)

## 2. Save `check-the-backs.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "sleeve-map.h"
#include <stdio.h>

int main(void)
{
    const int back[] = {8, 30, 44, 21};
    size_t count = sizeof back / sizeof back[0];
    struct Sleeves list;
    const char *problem = load_sleeves("swapped-numbers.txt", &list);
    if (problem || count != list.count) {
        puts(problem ? problem : "Different counts");
        return 1;
    }
    size_t errors = 0;
    for (size_t i = 0; i < count; ++i) {
        if (list.items[i].number != back[i]) {
            printf("Line %zu  Sheet %d  Back %d\n", i + 1,
                   list.items[i].number, back[i]);
            ++errors;
        }
    }
    printf("Differences %zu\n", errors);
    return errors ? 1 : 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra check-the-backs.c sleeve-map.c mark-number.c shoot.c camera-time.c row.c -o check-the-backs.exe
.\check-the-backs.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra check-the-backs.c sleeve-map.c mark-number.c shoot.c camera-time.c row.c -o check-the-backs
./check-the-backs
```

## 4. Check the result

Compare your terminal with this example.

```text
Line 1  Sheet 44  Back 8
Line 3  Sheet 8  Back 44
Differences 2
```

The count check protects both arrays. We compare at position `i` and report line `i + 1`. The program returns 1 when a difference needs checking. It leaves both records alone. A difference tells you where to look. You still need the prints to decide which sheet to correct.

![Line one should have 8 and line three should have 44 according to the note.](../../../assets/illustrations/office-video/match-check-the-backs-result.png)

## 5. Try one change

Use `"sleeve-map.txt"` as input. Expect `Differences 0`. Now change only the first number in the note to 55. Compare the two East entry photographs. Why would comparing the captions alone miss that change?

[Previous](21-swapped-numbers.md) · [Next](23-approved-wording.md) · [Course contents](index.md) · [Office conversation 482](../../../videos/scripts/meet-umicom/482-check-the-backs.md)
