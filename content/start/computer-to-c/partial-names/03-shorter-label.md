<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/03-shorter-label.md

PURPOSE:
Check the direction of a prefix comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Recognise the end of a shorter name

A printed list includes a short label, `east`, and a longer one, `east entry`. A visitor types `east e`. A search should never shorten the request to make it fit the first label.

## 1. Mark the first difference

On paper, line up `east` above `east e`. Draw the end marker after each string. Under the first end marker is a space. That difference is enough to decide the result.

![The first line ends where the request still has a space.](../../../assets/illustrations/office-video/find-shorter-label-desk.png)

## 2. Save `shorter-label.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <string.h>

static void check(const char *saved, const char *typed)
{
    size_t n = strlen(typed);
    int match = n != 0 && strncmp(saved, typed, n) == 0;
    printf("[%s] starts with [%s]  %s\n",
           saved, typed, match ? "Yes" : "No");
}

int main(void)
{
    check("east", "east e");
    check("east entry", "east e");
    check("east entry", "east entry");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra shorter-label.c -o shorter-label.exe
.\shorter-label.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra shorter-label.c -o shorter-label
./shorter-label
```

## 4. Check the result

Compare your terminal with this example.

```text
[east] starts with [east e]  No
[east entry] starts with [east e]  Yes
[east entry] starts with [east entry]  Yes
```

The third argument is an upper limit. With complete C strings, `strncmp` stops when it encounters a difference or reaches the end of a string. It can therefore reject a short label even when the request is longer. The third line shows a complete name can also be a prefix of itself.

![A short label cannot supply the missing letters.](../../../assets/illustrations/office-video/find-shorter-label-result.png)

## 5. Try one change

Make the first call `check("east e", "east")`. The reply changes. Which argument supplies the count? What would happen if you measured the saved name instead?

[Previous](02-use-typed-length.md) · [Next](04-nothing-typed.md) · [Course contents](index.md) · [Office conversation 355](../../../videos/scripts/meet-umicom/355-shorter-label.md)
