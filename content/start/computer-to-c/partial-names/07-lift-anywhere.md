<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/07-lift-anywhere.md

PURPOSE:
Use strstr to find a sequence of letters away from the start of a name.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find a piece of text anywhere in a label

There are several photographs of lifts. One is saved under `lift lobby`, another under `north lift`. You remember the word lift. Would a search at the start of each label find both?

## 1. Slide a four-letter window along the label

Write `north lift`. Read groups of four characters starting at the n, then the o, and so on. Keep the space in its place. Stop when your four characters spell lift. The library function `strstr` finds where that first matching group begins.

![Lift appears at the end of north lift.](../../../assets/illustrations/office-video/find-lift-anywhere-desk.png)

## 2. Save `lift-anywhere.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *names[] = {"lift lobby", "north lift", "side ramp"};
    const char *part = "lift";
    for (size_t i = 0; i < 3; ++i) {
        const char *name = names[i];
        printf("%s  ", name);
        if (strncmp(name, part, strlen(part)) == 0)
            puts("At the start");
        else if (strstr(name, part) != NULL)
            puts("Further along");
        else
            puts("Absent");
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra lift-anywhere.c -o lift-anywhere.exe
.\lift-anywhere.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra lift-anywhere.c -o lift-anywhere
./lift-anywhere
```

## 4. Check the result

Compare your terminal with this example.

```text
lift lobby  At the start
north lift  Further along
side ramp  Absent
```

`strstr` returns a pointer into the original text when it finds the requested letters together. It returns `NULL` if it cannot find them. The first condition handles a match at the start. Only the remaining names reach the second check.

![A match at the start also counts as a match anywhere.](../../../assets/illustrations/office-video/find-lift-anywhere-result.png)

## 5. Try one change

Change the request to `ift`. Two labels still match, but neither begins with those letters. Then try `lit`. Can you skip the f and still get a match?

[Previous](06-which-card.md) · [Next](08-where-it-starts.md) · [Course contents](index.md) · [Office conversation 359](../../../videos/scripts/meet-umicom/359-lift-anywhere.md)
