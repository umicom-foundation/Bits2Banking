<!--
Umicom Bits2Banking
File: content/start/computer-to-c/two-words/04-split-a-copy.md

PURPOSE:
Find the word boundary without changing the original request.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Split a writable copy at a space

The viewer needs two words. You can type them both on one line. The program will keep the line you typed and split a second copy into two shorter strings.

## 1. Locate the space

Write `sign east` and number its characters from zero. The space is at position 4. The first e is at 5. Draw a line through the space and leave every other letter where it is.

![The second word begins at position 5.](../../../assets/illustrations/office-video/pair-split-a-copy-desk.png)

## 2. Save `split-a-copy.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char original[] = "sign east";
    char copy[sizeof original];
    memcpy(copy, original, sizeof original);
    char *gap = strchr(copy, ' ');
    if (!gap) {
        puts("A second word is missing");
        return 1;
    }
    *gap = '\0';
    const char *second = gap + 1;
    printf("First [%s]\n", copy);
    printf("Second [%s]\n", second);
    printf("Original [%s]\n", original);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra split-a-copy.c -o split-a-copy.exe
.\split-a-copy.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra split-a-copy.c -o split-a-copy
./split-a-copy
```

## 4. Check the result

Compare your terminal with this example.

```text
First [sign]
Second [east]
Original [sign east]
```

Here `original` is an array, so `sizeof original` includes the final zero byte. `strchr` finds the first space. Check the pointer before writing through it. The new zero byte ends the first string. The second still ends at the original zero. Both readings depend on `copy` staying in scope.

![The second word still uses the original end marker.](../../../assets/illustrations/office-video/pair-split-a-copy-result.png)

## 5. Try one change

Use `"sign"` alone. The message should appear and the example ends early. Now try `"sign  east"` with two spaces. Notice the extra space after the opening bracket. We’ll handle that next.

[Previous](03-one-label.md) · [Next](05-two-different-words.md) · [Course contents](index.md) · [Office conversation 396](../../../videos/scripts/meet-umicom/396-split-a-copy.md)
