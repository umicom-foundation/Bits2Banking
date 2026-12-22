<!--
Umicom Bits2Banking
File: content/start/computer-to-c/long-lines/01-beyond-sixteen.md

PURPOSE:
Measure a whole line before deciding how much of it to compare.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find a change beyond the first sixteen characters

The new caption is East entrance lobby. The printer has put a capital L in Lobby. Why did the program from episode 516 ask you to check the line instead?

## 1. Draw a mark after position sixteen

Write `8,East entrance lobby` on paper. Count the 8 and the comma. Put a vertical mark just after the space before lobby. Change the next letter on a second copy. Does anything to the left of the mark change?

![The first sixteen positions agree. The next letter is l on one copy and L on the other.](../../../assets/illustrations/office-video/proofs-beyond-sixteen-desk.png)

## 2. Save `beyond-sixteen.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char original[] = "8,East entrance lobby";
    const char copy[] = "8,East entrance Lobby";
    printf("Length  %zu\n", strlen(original));
    printf("First 16  %s\n",
           strncmp(original, copy, 16) == 0 ? "Same" : "Different");
    printf("Whole line  %s\n",
           strcmp(original, copy) == 0 ? "Same" : "Different");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra beyond-sixteen.c -o beyond-sixteen.exe
.\beyond-sixteen.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra beyond-sixteen.c -o beyond-sixteen
./beyond-sixteen
```

## 4. Check the result

Compare your terminal with this example.

```text
Length  21
First 16  Same
Whole line  Different
```

Each string fits in its own array. `strlen` counts bytes before the terminating zero. `strncmp` compares at most the requested number of bytes. The short reader in episode 516 rejects a long row so that a partial match cannot pass for a complete one.

![Twenty-one bytes in the string. Only the full comparison spots the change.](../../../assets/illustrations/office-video/proofs-beyond-sixteen-result.png)

## 5. Try one change

Change 16 to 17 in the comparison and in its label. You should see two differences reported for the same pair of lines.

[Previous](00-files.md) · [Next](02-one-byte-forward.md) · [Course contents](index.md) · [Office conversation 517](../../../videos/scripts/meet-umicom/517-beyond-sixteen.md)
