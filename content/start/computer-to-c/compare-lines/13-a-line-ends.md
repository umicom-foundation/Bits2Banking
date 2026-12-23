<!--
Umicom Bits2Banking
File: content/start/computer-to-c/compare-lines/13-a-line-ends.md

PURPOSE:
Distinguish a string terminator from a printable byte at a mismatch.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Show where a shorter line ends

**Which characters differ when one string is a prefix?**

## 1. Stop at the shorter title

The first 11 bytes in `42. The for Loop` agree with all the text in `42. The for`. The shorter text forms a prefix of the longer text. Find the next byte in each array.

![Look just after the shared prefix. Next byte   index 11](../../../assets/illustrations/c-workshop/score-series/text-rows-13-trace.svg)

## 2. Read `outline-prefix.c`

Save these supporting files in the same folder. [outline-column.h](../../../labs/native/score-series/outline-column.h) and [outline-column.c](../../../labs/native/score-series/outline-column.c)

Save [outline-prefix.c](../../../labs/native/score-series/outline-prefix.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "outline-column.h"
#include <stdio.h>

static void show(const char *label, char ch)
{
    if (!ch)
        printf("%s [end]\n", label);
    else if (ch == ' ')
        printf("%s [space]\n", label);
    else
        printf("%s [%c]\n", label, ch);
}

int main(void)
{
    const char full[] = "42. The for Loop";
    const char part[] = "42. The for";
    size_t col = changed_column(full, part);
    if (!col)
        return 1;
    printf("Column %zu\n", col);
    show("Full", full[col - 1]);
    show("Part", part[col - 1]);
    return 0;
}
```

The byte at index 11 in the shorter array is the terminating zero. It is safe to read that byte. Do not advance past it. The function `show` prints `[end]` for zero and `[space]` for a space. Neither label forms part of the title.

## 3. Build and check the result

Choose one terminal in the folder containing `outline-prefix.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra outline-prefix.c outline-column.c -o outline-prefix.exe
.\outline-prefix.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra outline-prefix.c outline-column.c -o outline-prefix
./outline-prefix
echo $?
```

**Expected result**

![Display the two different bytes. Part \[end\]](../../../assets/illustrations/c-workshop/score-series/text-rows-13-result.svg)

Column 12 belongs to the space on one side and the string terminator on the other. The file itself need not contain a zero byte.

**Try it yourself.** Replace the full title with `42. The for` as well. A return of zero from the helper takes this particular demonstration to status 1 because it was written to expect a difference. Where would you add a message for that case?

[Practice guide](../../../simple-steps/compare-two-copies.md) · [File and compiler reference](../../../wiki/compare-lines.md)

[Previous](12-a-space-apart.md) · [Episode 513](../../../videos/scripts/meet-umicom/513-a-line-ends.md) · [Next](14-out-of-step.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish the end of one line from the end of a whole file.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Describe the end of a shorter string

Both sheets have five lines. On line 4 the printer’s caption stops after Lift. Looking for the first different character takes us to a place where the copy has no more characters to show.

## 1. Look one place past the t

Count `44,Lift`. The text uses seven bytes. A C string needs one more byte for the zero that marks its end. In the original, the next character is a space. This is different from reaching the end of the whole file.

![The first different position has a space on the left and the terminator on the right.](../../../assets/illustrations/office-video/line-a-line-ends-desk.png)

## 2. Save `a-line-ends.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "paired-lines.h"
#include <stdio.h>

static void describe(char ch)
{
    if (ch == '\0') puts("End of line");
    else if (ch == ' ') puts("Space");
    else printf("[%c]\n", ch);
}

int main(void)
{
    const char *original = "44,Lift lobby";
    const char *copy = "44,Lift";
    size_t col = changed_column(original, copy);
    if (!col) {
        puts("Same text");
        return 0;
    }
    printf("Column %zu\nOriginal  ", col);
    describe(original[col - 1]);
    printf("Copy      ");
    describe(copy[col - 1]);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra a-line-ends.c paired-lines.c row.c -o a-line-ends.exe
.\a-line-ends.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra a-line-ends.c paired-lines.c row.c -o a-line-ends
./a-line-ends
```

## 4. Check the result

Compare your terminal with this example.

```text
Column 8
Original  Space
Copy      End of line
```

We can read the terminator itself. The comparison stops there and never reads past it. The zero byte belongs to the string in memory. It is not a zero digit in the file. The next call to the reader can still give us the ramp caption.

![Both files have a ramp caption after the shorter lift caption.](../../../assets/illustrations/office-video/line-a-line-ends-result.png)

## 5. Try one change

Use an empty string `""` for the copy. Expect column 1, the digit 4 on the left and the end of the line on the right. Then use `"44,Lift0"`. How does the printed digit differ from the end of a string?

[Previous](12-a-space-apart.md) · [Next](14-out-of-step.md) · [Course contents](index.md) · [Office conversation 513](../../../videos/scripts/meet-umicom/513-a-line-ends.md)

-->
