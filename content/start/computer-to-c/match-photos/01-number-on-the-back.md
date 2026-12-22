<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/01-number-on-the-back.md

PURPOSE:
Follow a report line to its original sleeve and read the photo number.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read the number on the back of a photograph

Islam has two photographs marked 10:00. She wants the one showing the entrance. Look at the last number on each line of [her report](../print-report/08-verified-report.md). It tells her which line to open in the original list.

## 1. Put the two sleeves beside the report

In the practice envelope, sleeve 1 holds photo 8 and sleeve 3 holds photo 44. These are new details from the backs of the prints. You cannot work them out from the times. The guide gives photo 8 the caption **East entry** and photo 44 the caption **Lift lobby**.

![Both report entries read 10:00. The original line numbers are 1 and 3.](../../../assets/illustrations/office-video/match-number-on-the-back-desk.png)

## 2. Save `number-on-the-back.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>

int main(void)
{
    int sleeve = 1;
    int photo = 8;
    printf("Sleeve %d holds photo %d\n", sleeve, photo);
    printf("Photo %d    East entry\n", photo);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra number-on-the-back.c -o number-on-the-back.exe
.\number-on-the-back.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra number-on-the-back.c -o number-on-the-back
./number-on-the-back
```

## 4. Check the result

Compare your terminal with this example.

```text
Sleeve 1 holds photo 8
Photo 8    East entry
```

The first line of output uses the two numbers you supplied. The second prints the caption you typed into the program. It has no way to check the words yet.

![Sleeve 1 holds photo 8, East entry. Sleeve 3 holds photo 44, Lift lobby.](../../../assets/illustrations/office-video/match-number-on-the-back-result.png)

## 5. Try one change

Change `sleeve` to 3 and `photo` to 44. Leave the caption alone for one run. You should see the right number beside the wrong words. Correct the caption to `Lift lobby`. In the next lesson you’ll keep both details on one card.

[Previous](00-files.md) · [Next](02-caption-card.md) · [Course contents](index.md) · [Office conversation 461](../../../videos/scripts/meet-umicom/461-number-on-the-back.md)
