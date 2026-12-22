<!--
Umicom Bits2Banking
File: content/start/computer-to-c/two-words/01-word-order.md

PURPOSE:
Compare one continuous phrase with two separate searches.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Look for two clues in the same name

Adam remembers the words `sign` and `east`. The saved name is `east sign`. Try reading it without moving any of the letters. Where would a search for `sign east` begin?

## 1. Use two strips of paper

Write `east sign` on one strip. On the second write `sign east`. Slide one strip along the other. Can you line up the whole phrase? Now cut the second strip between the words. Try lining up each piece separately.

![The printed name ends where the second word of the request would begin.](../../../assets/illustrations/office-video/pair-word-order-desk.png)

## 2. Save `word-order.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *name = "east sign";
    if (strstr(name, "sign east") == NULL)
        puts("Phrase missing");

    int sign = strstr(name, "sign") != NULL;
    int east = strstr(name, "east") != NULL;
    printf("sign %d  east %d\n", sign, east);
    if (sign && east) puts(name);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra word-order.c -o word-order.exe
.\word-order.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra word-order.c -o word-order
./word-order
```

## 4. Check the result

Compare your terminal with this example.

```text
Phrase missing
sign 1  east 1
east sign
```

`strstr` looks for letters side by side in their original order. A comparison with `NULL` tells us whether the letters were found. Each successful test gives 1. The two ampersands mean **and**. Both tests must be true for the program to print the name.

![Both pieces fit on the same name.](../../../assets/illustrations/office-video/pair-word-order-result.png)

## 5. Try one change

Use `west sign` as the saved name. Expect 1 for sign and 0 for east. Try `east design` next. Does the last line surprise you? Keep that result for the next lesson.

[Previous](00-files.md) · [Next](02-sign-or-design.md) · [Course contents](index.md) · [Office conversation 393](../../../videos/scripts/meet-umicom/393-word-order.md)
