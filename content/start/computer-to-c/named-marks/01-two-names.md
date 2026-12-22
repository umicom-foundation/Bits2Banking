<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/01-two-names.md

PURPOSE:
Keep a short name and a photograph number together in one C structure.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Give two bookmarks different names

Sara saved the west door. Adam wants to keep the north lift for a different job. Both will use the same guide tomorrow. How can each person ask for the right picture without remembering a number?

## 1. Label two slips of paper

Write `arrival` and 12 on the first slip. Write `window` and 17 on the second. Fold each slip down the middle. If you can only see the word window, which number will you find when you open it? In C a structure keeps the two details together. Its individual parts are called members.

![Sara can ask for arrival. Adam can ask for window.](../../../assets/illustrations/office-video/names-two-names-desk.png)

## 2. Save `two-names.c`

Use the [practice folder and support files](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>

struct Bookmark {
    char name[13];
    int photo;
};

int main(void)
{
    struct Bookmark first = {"arrival", 12};
    struct Bookmark second = {"window", 17};

    printf("%s opens photo %d\n", first.name, first.photo);
    printf("%s opens photo %d\n", second.name, second.photo);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra two-names.c -o two-names.exe
.\two-names.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra two-names.c -o two-names
./two-names
```

## 4. Check the result

Compare your terminal with this example.

```text
arrival opens photo 12
window opens photo 17
```

Read `second.name` as “the name on the second slip”. The dot selects a member. `%s` prints the name and `%d` prints the number. A name is a string, a row of characters ending in a zero byte. The thirteen spaces allow twelve letters and that final byte. The names exist while this program runs. It leaves the old file alone.

![The dot selects one detail from the same slip.](../../../assets/illustrations/office-video/names-two-names-result.png)

## 5. Try one change

Change `window` to `reflection`. Leave 17 in place. Save and rebuild. Which part of the second reply changed?

[Previous](00-files.md) · [Next](02-read-the-list.md) · [Course contents](index.md) · [Office conversation 313](../../../videos/scripts/meet-umicom/313-two-names.md)
