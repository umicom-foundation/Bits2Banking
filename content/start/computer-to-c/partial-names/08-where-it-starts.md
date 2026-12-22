<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/08-where-it-starts.md

PURPOSE:
Subtract pointers into the same string to find the distance to the match.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Locate the start of the match

Put a pencil on the n in `north lift`. Move it to the l. Do you get six or seven? The answer depends on whether you counted the moves or the character you landed on.

## 1. Count the moves from the first letter

With your pencil on the n you have made zero moves. Move once to reach o. Include the space on your way to l. A distance measured from the beginning is called an **offset**.

![The highlighted letter is the seventh character.](../../../assets/illustrations/office-video/find-where-it-starts-desk.png)

## 2. Save `where-it-starts.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stddef.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *name = "north lift";
    const char *hit = strstr(name, "lift");
    if (!hit) {
        puts("No match");
        return 0;
    }
    ptrdiff_t offset = hit - name;
    printf("Moves %td\n", offset);
    printf("Place %td\n", offset + 1);
    printf("Letter %c\n", *hit);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra where-it-starts.c -o where-it-starts.exe
.\where-it-starts.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra where-it-starts.c -o where-it-starts
./where-it-starts
```

## 4. Check the result

Compare your terminal with this example.

```text
Moves 6
Place 7
Letter l
```

Both pointers refer to places in the same character array. Subtracting them counts the elements between those positions. The result has type `ptrdiff_t`, printed with `%td`. We check the pointer first. A missing match gives us no position to subtract from.

![Both counts take you to the same l.](../../../assets/illustrations/office-video/find-where-it-starts-result.png)

## 5. Try one change

Try `lift lobby` instead of `north lift`. Expect zero moves and place one. Then change the search text to `door`. Which line prevents the subtraction?

[Previous](07-lift-anywhere.md) · [Next](09-print-the-hit.md) · [Course contents](index.md) · [Office conversation 360](../../../videos/scripts/meet-umicom/360-where-it-starts.md)
