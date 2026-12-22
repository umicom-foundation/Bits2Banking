<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/16-two-sleeves.md

PURPOSE:
Reject repeated photo numbers and ambiguous labels separately.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Detect a label that cannot identify one print

Two presses of the shutter can give you two photographs in the same minute. If all you wrote down was the camera and the minute, how would you know which print to put first?

## 1. Separate the two questions

Read [add_sleeve](00-files.md#sleeve-mapc). First it checks whether a number has already been used. Then it checks the camera and its original time together. The list accepts different cameras at the same time. It has no way to tell two prints apart if both parts of the label match.

![One pair repeats the number 44. The other repeats camera B and 09:57.](../../../assets/illustrations/office-video/match-two-sleeves-desk.png)

## 2. Save `two-sleeves.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "sleeve-map.h"
#include <stdio.h>

static void try_label(struct Sleeves *list, const char *text)
{
    const char *problem = add_sleeve(list, text);
    printf("%s  %s  Total %zu\n", text,
           problem ? problem : "Added", list->count);
}

int main(void)
{
    struct Sleeves list = {0};
    try_label(&list, "B 09:57 44");
    try_label(&list, "B 09:59 44");
    try_label(&list, "B 09:57 30");
    try_label(&list, "B 09:59 30");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra two-sleeves.c sleeve-map.c mark-number.c shoot.c camera-time.c row.c -o two-sleeves.exe
.\two-sleeves.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra two-sleeves.c sleeve-map.c mark-number.c shoot.c camera-time.c row.c -o two-sleeves
./two-sleeves
```

## 4. Check the result

Compare your terminal with this example.

```text
B 09:57 44  Added  Total 1
B 09:59 44  Repeated photo  Total 1
B 09:57 30  Repeated label  Total 1
B 09:59 30  Added  Total 2
```

The second request repeats 44. The third has a new number but repeats B 09:57. The fourth request is possible because neither of the two rejected entries took a place in the list.

![The count rises to two only on the fourth request.](../../../assets/illustrations/office-video/match-two-sleeves-result.png)

## 5. Try one change

Add `try_label(&list, "A 09:57 8");` before `return 0;`. It should be accepted. Explain why adding seconds would still leave a problem with a camera taking several photographs per second.

[Previous](15-correct-a-sleeve.md) · [Next](17-original-sheet.md) · [Course contents](index.md) · [Office conversation 476](../../../videos/scripts/meet-umicom/476-two-sleeves.md)
