<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/15-correct-a-sleeve.md

PURPOSE:
Use a temporary structure to protect a previous result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep the last complete reading

You have already read photo 44. The next sleeve has a clear time and a smudged number. If the program keeps the new time with the old number, it has invented a photograph.

## 1. Follow the final assignment

Find [read_sleeve](00-files.md#sleeve-mapc). It reads the whole label into a temporary variable called `entry`. Only the final assignment copies that entry into your variable. Look for the early return when the number is invalid.

![Camera B and photo 44 are safe while the new number is checked.](../../../assets/illustrations/office-video/match-correct-a-sleeve-desk.png)

## 2. Save `correct-a-sleeve.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "sleeve-map.h"
#include <stdio.h>

int main(void)
{
    struct Sleeve last;
    const char *problem = read_sleeve("B 09:57 44", &last);
    if (problem) {
        puts(problem);
        return 1;
    }
    problem = read_sleeve("A 10:11 2?", &last);
    if (problem) puts(problem);
    printf("Last complete label  %c  %d\n",
           last.shot.camera, last.number);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra correct-a-sleeve.c sleeve-map.c mark-number.c shoot.c camera-time.c row.c -o correct-a-sleeve.exe
.\correct-a-sleeve.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra correct-a-sleeve.c sleeve-map.c mark-number.c shoot.c camera-time.c row.c -o correct-a-sleeve
./correct-a-sleeve
```

## 4. Check the result

Compare your terminal with this example.

```text
Check number
Last complete label  B  44
```

The first call succeeds before we attempt the second. The second call reads camera A but fails at the question mark. The program deliberately prints the previous accepted label. Never use it as the answer for the rejected sleeve.

![The invalid label leaves B and 44 together.](../../../assets/illustrations/office-video/match-correct-a-sleeve-result.png)

## 5. Try one change

Replace `2?` with `21`. Both calls should now succeed. Which line of output disappears? Which two fields change together?

[Previous](14-read-one-sleeve.md) · [Next](16-two-sleeves.md) · [Course contents](index.md) · [Office conversation 475](../../../videos/scripts/meet-umicom/475-correct-a-sleeve.md)
