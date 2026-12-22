<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/13-cases-on-paper.md

PURPOSE:
Change English capitals in a copy and keep the original request visible.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Make a lowercase copy of the search text

The saved names are lowercase. Someone types `East` with a capital E. Before you change any names, check which part of the request is different.

## 1. Place the two letters side by side

Compare `East` with the first four letters of `east entry`. In the ASCII character set, uppercase and lowercase letters have different codes. In each group the letters A through Z are in order. We can find the same position in the lowercase group.

![Four moves from A reach E. Four moves from a reach e.](../../../assets/illustrations/office-video/find-cases-on-paper-desk.png)

## 2. Save `cases-on-paper.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char typed[] = "East";
    char copy[sizeof typed];
    memcpy(copy, typed, sizeof typed);
    for (size_t i = 0; copy[i]; ++i) {
        char c = copy[i];
        if (c >= 'A' && c <= 'Z')
            copy[i] = (char)('a' + (c - 'A'));
    }
    const char *name = "east entry";
    printf("Typed [%s]  Copy [%s]\n", typed, copy);
    puts(strstr(name, typed) ? "Found" : "Try again");
    puts(strstr(name, copy) ? "Found" : "Try again");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra cases-on-paper.c -o cases-on-paper.exe
.\cases-on-paper.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra cases-on-paper.c -o cases-on-paper
./cases-on-paper
```

## 4. Check the result

Compare your terminal with this example.

```text
Typed [East]  Copy [east]
Try again
Found
```

The distance from A to E is four places. Moving four places from a gives e. `sizeof typed` includes the end marker because `typed` is the actual array. Only the copy is changed. This small example assumes ASCII-compatible English text. For other writing systems, case conversion needs rules beyond these ranges.

![The typed spelling remains available for display.](../../../assets/illustrations/office-video/find-cases-on-paper-result.png)

## 5. Try one change

Try `EAST` and then `eAst`. Open the program again and replace `typed` in the first search with `copy`. Can the two replies still differ?

[Previous](12-one-row-per-name.md) · [Next](14-space-pending.md) · [Course contents](index.md) · [Office conversation 365](../../../videos/scripts/meet-umicom/365-cases-on-paper.md)
