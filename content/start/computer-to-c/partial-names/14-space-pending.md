<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/14-space-pending.md

PURPOSE:
Trim spaces and tabs at the edges without joining separate words.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Trim spaces only at the ends

**Should in put become input?**

## 1. Mark the part to keep

Look at the two spaces before `in`, the space between `in` and `put`, and the space and tab at the end. Mark the first letter and the position just after the last letter.

![Mark the half-open range. Keep            i n . p u t](../../../assets/illustrations/c-workshop/score-series/fragment-14-trace.svg)

## 2. Read `trim-query.c`

Save [trim-query.c](../../../labs/native/score-series/trim-query.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char text[] = "  in put \t";
    size_t first = strspn(text, " \t");
    size_t end = strlen(text);
    while (end > first && (text[end - 1] == ' ' || text[end - 1] == '\t'))
        --end;
    printf("Start %zu  Stop %zu\n", first, end);
    putchar('[');
    fwrite(text + first, 1, end - first, stdout);
    puts("]");
    return 0;
}
```

`strspn` counts the initial spaces and tabs. We move the right boundary back while the preceding character is a space or tab. Checking `end > first` before looking at `end - 1` keeps the index in range.

## 3. Build and check the result

Choose one terminal in the folder containing `trim-query.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra trim-query.c -o trim-query.exe
.\trim-query.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra trim-query.c -o trim-query
./trim-query
echo $?
```

**Expected result**

![Inspect the inner space. \[in put\]](../../../assets/illustrations/c-workshop/score-series/fragment-14-result.svg)

The output `[in put]` contains six bytes between the brackets. Each dot in the first diagram represents a space. The end position eight is excluded.

**Try it yourself.** Try an input containing only spaces. The two boundaries should meet and the brackets should be empty. If you see `input` for the original example, check whether you removed characters from the middle.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/partial-names.md)

[Previous](13-cases-on-paper.md) · [Episode 366](../../../videos/scripts/meet-umicom/366-space-pending.md) · [Next](15-search-spelling.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Delay copying a space until another word begins.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep a gap between words

Islam pastes two words into the box. The text looks right but has spaces at both ends and two spaces in the middle. We want the same gap between words as the saved name.

## 1. Mark the spaces with a pencil

In `  East  Lobby  ` ignore the spaces before the E. After the t, remember that a gap is waiting. When the L arrives, write one space and then the L. A waiting gap at the end has no word following it.

![SP stands for an ordinary space.](../../../assets/illustrations/office-video/find-space-pending-desk.png)

## 2. Save `space-pending.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>

int main(void)
{
    const char typed[] = "  East  Lobby  ";
    char result[sizeof typed];
    size_t used = 0;
    int gap = 0;
    for (size_t i = 0; typed[i]; ++i) {
        if (typed[i] == ' ') {
            gap = used != 0;
            continue;
        }
        if (gap) result[used++] = ' ';
        gap = 0;
        result[used++] = typed[i];
    }
    result[used] = '\0';
    printf("Before [%s]\n", typed);
    printf("After  [%s]\n", result);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra space-pending.c -o space-pending.exe
.\space-pending.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra space-pending.c -o space-pending
./space-pending
```

## 4. Check the result

Compare your terminal with this example.

```text
Before [  East  Lobby  ]
After  [East Lobby]
```

The variable `gap` remembers whether a space may be needed. A second space leaves it set. No extra characters are produced, so an array as large as the original is sufficient. This exercise deals with ordinary spaces only. The capitals are unchanged.

![Only the gap between words remains.](../../../assets/illustrations/office-video/find-space-pending-result.png)

## 5. Try one change

Try a string containing three spaces. Expect empty brackets on the second line. Next try `East   2` and check that you keep a space before the digit.

[Previous](13-cases-on-paper.md) · [Next](15-search-spelling.md) · [Course contents](index.md) · [Office conversation 366](../../../videos/scripts/meet-umicom/366-space-pending.md)

-->
