<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/05-keep-looking.md

PURPOSE:
Continue through the array after the first prefix match.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find every name with the same beginning

**Which name should pr find first?**

## 1. Trace one pass through the array

Start at `printf`, move down to `input` and finish at `prompt`. Put a tick beside each name that starts with `pr`. Leave the unticked row in place.

![Follow the prefix pr. 2   prompt     yes](../../../assets/illustrations/c-workshop/score-series/fragment-05-trace.svg)

## 2. Read `every-prefix.c`

Save [every-prefix.c](../../../labs/native/score-series/every-prefix.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *names[] = {"printf", "input", "prompt"};
    const char *key = "pr";
    size_t count = 0;
    for (size_t i = 0; i < sizeof names / sizeof names[0]; ++i) {
        if (strncmp(names[i], key, strlen(key)) == 0) {
            puts(names[i]);
            ++count;
        }
    }
    printf("Matches: %zu\n", count);
    return 0;
}
```

A `for` loop visits every element. The `if` statement decides whether to print the current name and increase `count`. The loop continues after a successful comparison because another entry may have the same beginning.

## 3. Build and check the result

Choose one terminal in the folder containing `every-prefix.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra every-prefix.c -o every-prefix.exe
.\every-prefix.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra every-prefix.c -o every-prefix
./every-prefix
echo $?
```

**Expected result**

![Read all the results. prompt](../../../assets/illustrations/c-workshop/score-series/fragment-05-result.svg)

The first and third entries match. The total is two. The count of matching entries can be smaller than the number of times the loop runs.

**Try it yourself.** Change the key to `pro`. Only `prompt` should remain. If the original run stopped at `printf`, look for a `break` or a `return` inside the loop. Where would that leave the third comparison?

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/partial-names.md)

[Previous](04-nothing-typed.md) · [Episode 357](../../../videos/scripts/meet-umicom/357-keep-looking.md) · [Next](06-which-card.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Scan each occupied card and count every name with the requested prefix.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
