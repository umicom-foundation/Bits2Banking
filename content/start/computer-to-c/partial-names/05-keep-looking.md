<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/05-keep-looking.md

PURPOSE:
Scan each occupied card and count every name with the requested prefix.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Continue after the first match

The first card on the desk says east entry. Two places further along is east lobby. You can miss that second name by stopping at the first match, or by stopping at the lift in between.

## 1. Point at all four labels

Start a count at zero. Move a pencil down one line at a time. Add one to the count only if the name begins with `east`. Keep moving even when a name fails the comparison.

![The second match comes after a name that does not match.](../../../assets/illustrations/office-video/find-keep-looking-desk.png)

## 2. Save `keep-looking.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *names[] = {"east entry", "north lift", "east lobby", "side ramp"};
    const char *part = "east";
    size_t n = strlen(part);
    size_t count = 0;
    for (size_t i = 0; i < sizeof names / sizeof names[0]; ++i) {
        if (n && strncmp(names[i], part, n) == 0) {
            ++count;
            printf("%zu  %s\n", count, names[i]);
        }
    }
    printf("Found %zu\n", count);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra keep-looking.c -o keep-looking.exe
.\keep-looking.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra keep-looking.c -o keep-looking
./keep-looking
```

## 4. Check the result

Compare your terminal with this example.

```text
1  east entry
2  east lobby
Found 2
```

`i` moves every time around the loop. `count` changes only inside the `if`. The loop visits four names and prints two. Here `names` is an array, so its size divided by the size of one element gives the number of elements.

![The display numbers count the matches.](../../../assets/illustrations/office-video/find-keep-looking-result.png)

## 5. Try one change

Move `east lobby` to the end of the array. Expect two results again. Then search for `east l`. Which number will appear beside the lobby now?

[Previous](04-nothing-typed.md) · [Next](06-which-card.md) · [Course contents](index.md) · [Office conversation 357](../../../videos/scripts/meet-umicom/357-keep-looking.md)
