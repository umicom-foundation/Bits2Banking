<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/14-read-one-sleeve.md

PURPOSE:
Split a sleeve entry at its second space and validate both parts.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a camera label and a photo number

A clear sleeve protects a print. On the outside we wrote the camera and the time. We turned the print over and copied its number onto the same label. This gives us `B 09:57 44`. The number comes from the print. We could never calculate it from the time.

## 1. Mark the two parts

Write `B 09:57 44`. Number the characters from zero, including both spaces. Underline the seven characters from B to 7. The next space is at position 7 and the number starts at position 8.

![Positions 0 through 6 hold B 09:57. Position 7 is a space.](../../../assets/illustrations/office-video/match-read-one-sleeve-desk.png)

## 2. Save `read-one-sleeve.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "shoot.h"
#include "mark-number.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *text = "B 09:57 44";
    if (strlen(text) < 9 || text[7] != ' ') {
        puts("Check spacing");
        return 1;
    }
    char label[8] = {0};
    memcpy(label, text, 7);
    struct Shot shot;
    const char *problem = read_shot(label, &shot);
    if (problem) {
        puts(problem);
        return 1;
    }
    int number;
    if (!mark_number(text + 8, &number)) {
        puts("Check number");
        return 1;
    }
    printf("Label [%s]  Photo %d\n", label, number);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra read-one-sleeve.c shoot.c camera-time.c mark-number.c -o read-one-sleeve.exe
.\read-one-sleeve.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra read-one-sleeve.c shoot.c camera-time.c mark-number.c -o read-one-sleeve
./read-one-sleeve
```

## 4. Check the result

Compare your terminal with this example.

```text
Label [B 09:57]  Photo 44
```

`memcpy` copies exactly seven characters. The eighth byte in `label` stays zero, which ends the C string. `text + 8` points at the first digit of the photo number. The length check happens before either part is read.

![The camera reader gets B 09:57 and the number reader gets 44.](../../../assets/illustrations/office-video/match-read-one-sleeve-result.png)

## 5. Try one change

Change the label to `"B 09:57 8"`. A one-digit number still fits. Try `"B 09:57 44A"` and then `"B 09:5744"`. Which check reports each mistake?

[Previous](13-trace-the-print.md) · [Next](15-correct-a-sleeve.md) · [Course contents](index.md) · [Office conversation 474](../../../videos/scripts/meet-umicom/474-read-one-sleeve.md)
