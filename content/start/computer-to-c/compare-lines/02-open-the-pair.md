<!--
Umicom Bits2Banking
File: content/start/computer-to-c/compare-lines/02-open-the-pair.md

PURPOSE:
Keep a separate position in each file and close both streams.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Open two files for reading

Both lists are already on your computer. Typing them into the program again could introduce another mistake. Open them by name and leave the originals as they are.

## 1. Find the two files

In your [practice folder](00-files.md) find `approved-prints.csv` and `short-lobby.csv`. Open both as text. The heading in each is `id,title`. Close the editor tabs without saving. The following program opens each file for reading. It does not compare the words yet.

![Each stream starts at the heading of its own file.](../../../assets/illustrations/office-video/line-open-the-pair-desk.png)

## 2. Save `open-the-pair.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>

int main(void)
{
    FILE *original = fopen("approved-prints.csv", "rb");
    if (!original) {
        puts("Cannot open approved-prints.csv");
        return 1;
    }
    FILE *copy = fopen("short-lobby.csv", "rb");
    if (!copy) {
        puts("Cannot open short-lobby.csv");
        if (fclose(original) != 0) puts("Original close error");
        return 1;
    }
    puts("Both files open for reading");
    int a = fclose(original);
    int b = fclose(copy);
    if (a || b) {
        puts("Check file close");
        return 1;
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra open-the-pair.c -o open-the-pair.exe
.\open-the-pair.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra open-the-pair.c -o open-the-pair
./open-the-pair
```

## 4. Check the result

Compare your terminal with this example.

```text
Both files open for reading
```

`FILE *` lets us refer to an open stream. Each stream remembers its own place. In `"rb"`, r requests reading and b requests binary mode so we can see the original line endings. We close the first stream even if the second open fails. We also make both close calls before checking their results.

![If the second file cannot be opened, close the first one.](../../../assets/illustrations/office-video/line-open-the-pair-result.png)

## 5. Try one change

In a practice copy change just the second filename in the call and its message to a name that does not exist. Expect the second message. Restore the name. If both files fail to open, check the current folder with `Get-Location` or `pwd`.

[Previous](01-which-line.md) · [Next](03-read-the-heading.md) · [Course contents](index.md) · [Office conversation 502](../../../videos/scripts/meet-umicom/502-open-the-pair.md)
