<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/34-compare-captions.md

PURPOSE:
Read the sign of a string comparison and recognise equal captions.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which caption comes first?

The visitor guide is in walking order. Reception wants a list in alphabetical order at the back. Start with just two headings, Lift and Loading bay.

## 1. Look for the first different letter

Put a finger on the first letter of each heading. They match. Move one place right. Which of those two letters comes first in the alphabet?

![The second letters i and o decide the order.](../../../assets/illustrations/office-video/album-compare-captions-desk.png)

## 2. Save `compare-captions.c`

Save this file in your [practice folder](00-files.md). This example needs only the C standard library.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *left = "Lift";
    const char *right = "Loading bay";
    int order = strcmp(left, right);

    if (order < 0)
        printf("First: %s\n", left);
    else if (order > 0)
        printf("First: %s\n", right);
    else
        puts("Same caption");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra compare-captions.c -o compare-captions.exe
.\compare-captions.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra compare-captions.c -o compare-captions
./compare-captions
```

## 4. Check the result

Compare your terminal with this example.

```text
First: Lift
```

With these ASCII captions the first difference is `i` and `o`. The byte for `i` is smaller. The result is negative. The number itself can vary, so compare it with zero. This is a byte comparison. It distinguishes capitals from lower-case letters and does not implement dictionary rules for every language.

![The comparison is negative, so Lift comes first.](../../../assets/illustrations/office-video/album-compare-captions-result.png)

## 5. Try one change

Change the right caption to `"Lift"` and recompile. Expect `Same caption`. Now try `"Lift A"`. The shorter matching prefix comes first. Which branch prints it?

[Previous](33-reception.md) · [Next](35-page-slips.md) · [Course contents](index.md) · [Office conversation 231](../../../videos/scripts/meet-umicom/231-compare-captions.md)
