<!--
Umicom Bits2Banking
File: content/start/computer-to-c/compare-lines/04-half-a-heading.md

PURPOSE:
Show two consecutive reads from the same line using a small buffer.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a line in two pieces

**Does a second call to fgets always start on the next line?**

## 1. Mark two groups of eight

Copy the first title onto paper. Draw a mark after the space following `The` and another after the first `o` in `Loop`. Check your count carefully. The second eight bytes are `while Lo`. The last two letters are `op`.

![Divide the first line into pieces. Bytes    \[41. The \]\[while Lo\]\[op\]](../../../assets/illustrations/c-workshop/score-series/text-rows-04-trace.svg)

## 2. Read `outline-pieces.c`

Input for this exercise · [loop-outline.txt](../../../labs/native/score-series/loop-outline.txt)

Save [outline-pieces.c](../../../labs/native/score-series/outline-pieces.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    FILE *in = fopen("loop-outline.txt", "r");
    if (!in)
        return 2;
    char piece[9];
    for (int i = 1; i <= 2; ++i) {
        if (!fgets(piece, sizeof piece, in)) {
            fclose(in);
            return 2;
        }
        printf("Read %d [%s]\n", i, piece);
        if (strchr(piece, '\n'))
            break;
    }
    return fclose(in) ? 2 : 0;
}
```

A nine-byte array holds eight bytes of text and one terminating zero. `fgets` stops before exceeding this space. The second call continues at the next unread byte. Neither of these two reads reaches a newline. Brackets reveal the space at the end of the first piece.

## 3. Build and check the result

Choose one terminal in the folder containing `outline-pieces.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra outline-pieces.c -o outline-pieces.exe
.\outline-pieces.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra outline-pieces.c -o outline-pieces
./outline-pieces
echo $?
```

**Expected result**

![Two reads of one line. Read 2 \[while Lo\]](../../../assets/illustrations/c-workshop/score-series/text-rows-04-result.svg)

Both displayed pieces come from lesson 41. The second read stops before the last two letters.

**Try it yourself.** Change the array size from 9 to 10. Rebuild and run. Which letter now appears before the first closing bracket? The first read should end with `w`. The second should end with `p`. Is the newline still waiting?

[Practice guide](../../../simple-steps/compare-two-copies.md) · [File and compiler reference](../../../wiki/compare-lines.md)

[Previous](03-read-the-heading.md) · [Episode 504](../../../videos/scripts/meet-umicom/504-half-a-heading.md) · [Next](05-count-whole-lines.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish an input buffer from a whole line.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Spot a line split across two reads

Imagine judging two captions after reading just their first five characters. You could miss the very word you were looking for. A short input buffer can cause exactly that mistake.

## 1. Make room for five characters

A buffer is an area of memory where a function puts the characters it reads. We will deliberately use only six bytes. `fgets` reserves one for the zero that ends the string. Work out how far five characters take you through `id,title`.

![Read one stores id,ti. The second stores tle and a line feed.](../../../assets/illustrations/office-video/line-half-a-heading-desk.png)

## 2. Save `half-a-heading.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    FILE *file = fopen("approved-prints.csv", "rb");
    if (!file) {
        puts("Cannot open the list");
        return 1;
    }
    char part[6];
    int bad = 0;
    for (int call = 1; call <= 2; ++call) {
        if (!fgets(part, sizeof part, file)) {
            puts(ferror(file) ? "Read error" : "No more input");
            bad = 1;
            break;
        }
        int ended = strchr(part, '\n') != NULL;
        part[strcspn(part, "\r\n")] = '\0';
        printf("Read %d  [%s]  LF %s\n", call, part, ended ? "yes" : "no");
    }
    if (fclose(file) != 0) {
        puts("Close error");
        bad = 1;
    }
    return bad;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra half-a-heading.c -o half-a-heading.exe
.\half-a-heading.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra half-a-heading.c -o half-a-heading
./half-a-heading
```

## 4. Check the result

Compare your terminal with this example.

```text
Read 1  [id,ti]  LF no
Read 2  [tle]  LF yes
```

The first five characters fill the available space. The second read picks up where the first left off. `strchr` searches for the line feed before `strcspn` finds the first CR or LF for display. A missing LF alone cannot tell you if a line continues. The last line in a file may have no ending.

![Only the second read reached the end of the heading.](../../../assets/illustrations/office-video/line-half-a-heading-result.png)

## 5. Try one change

Set the buffer size to 4. Predict the first two pieces. Why would comparing the second piece with the first photograph in another file give you a false difference?

[Previous](03-read-the-heading.md) · [Next](05-count-whole-lines.md) · [Course contents](index.md) · [Office conversation 504](../../../videos/scripts/meet-umicom/504-half-a-heading.md)

-->
