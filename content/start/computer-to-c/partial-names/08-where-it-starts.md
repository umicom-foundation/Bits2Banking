<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/08-where-it-starts.md

PURPOSE:
Measure a successful match from the start of its own string.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Locate a match by its byte offset

**Does put start at three or four?**

## 1. Count the bytes before the match

Put a mark just before the o in `output`. Move that mark one place at a time until it's just before the p. Count the moves. Then count the letters up to and including the p.

![Count bytes from zero. Offsets    0  1  2  3  4  5](../../../assets/illustrations/c-workshop/score-series/fragment-08-trace.svg)

## 2. Read `match-offset.c`

Save [match-offset.c](../../../labs/native/score-series/match-offset.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char name[] = "output";
    const char *hit = strstr(name, "put");
    if (hit == NULL) {
        puts("No match");
        return 0;
    }
    printf("Offset: %td\n", hit - name);
    printf("Column: %td\n", hit - name + 1);
    return 0;
}
```

An offset measures the distance from the start. Both pointers refer to the same character array when the search succeeds. Subtracting them gives a difference of type `ptrdiff_t`. The format `%td` prints that difference.

## 3. Build and check the result

Choose one terminal in the folder containing `match-offset.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra match-offset.c -o match-offset.exe
.\match-offset.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra match-offset.c -o match-offset
./match-offset
echo $?
```

**Expected result**

![Read the same position twice. Column: 4](../../../assets/illustrations/c-workshop/score-series/fragment-08-result.svg)

Three bytes come before the p. The display numbers the first column as one, so the p is in column four. Here each letter occupies one byte and one column.

**Try it yourself.** Search for `out`. Expect offset zero and column one. Now try `sum`. You should get the message `No match`. Follow the early return to see why no subtraction takes place in that case.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/partial-names.md)

[Previous](07-lift-anywhere.md) · [Episode 360](../../../videos/scripts/meet-umicom/360-where-it-starts.md) · [Next](09-print-the-hit.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Subtract pointers into the same string to find the distance to the match.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
