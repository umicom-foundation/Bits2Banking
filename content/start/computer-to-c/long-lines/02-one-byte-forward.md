<!--
Umicom Bits2Banking
File: content/start/computer-to-c/long-lines/02-one-byte-forward.md

PURPOSE:
Count recognised text bytes on the first two lines without storing the titles.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Count bytes without keeping the line

**Can I measure a title before I allocate space for it?**

## 1. Follow one character at a time

Open `wide-reference.txt`. Look only at the first two lines. Mark the first digit on line one and the final letter of `keyword`. The program counts each byte between those positions, including both ends.

![Trace the first three bytes. At LF or CR stop adding to the count](../../../assets/illustrations/c-workshop/score-series/wide-text-02-trace.svg)

## 2. Read `title-bytes.c`

Input for this exercise · [wide-reference.txt](../../../labs/native/score-series/wide-reference.txt)

Save [title-bytes.c](../../../labs/native/score-series/title-bytes.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include <stdint.h>

int main(void)
{
    FILE *in = fopen("wide-reference.txt", "rb");
    if (!in)
        return 2;
    for (int n = 1; n <= 2; ++n) {
        size_t count = 0;
        int ch;
        while ((ch = fgetc(in)) != EOF && ch != '\n' && ch != '\r') {
            if (count == SIZE_MAX || !ch) {
                fclose(in);
                return 2;
            }
            ++count;
        }
        /* The first two lines in this extract each have a line ending. */
        if (ch == '\r')
            ch = fgetc(in);
        if (ch != '\n') {
            fclose(in);
            return 2;
        }
        printf("Line %d has %zu bytes\n", n, count);
    }
    return fclose(in) ? 2 : 0;
}
```

Store the result of `fgetc` in an `int` so you can test for `EOF` before using the byte. The loop stops at a line ending. If the first part is carriage return, it checks for the following newline. This exercise expects two terminated lines of plain text. A counter holds the length. It cannot reproduce the original letters.

## 3. Build and check the result

Choose one terminal in the folder containing `title-bytes.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra title-bytes.c -o title-bytes.exe
.\title-bytes.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra title-bytes.c -o title-bytes
./title-bytes
echo $?
```

**Expected result**

![Read the lengths. Line 2 has 79 bytes](../../../assets/illustrations/c-workshop/score-series/wide-text-02-result.svg)

The second title needs 80 bytes as a C string. The line ending is separate. A missing required ending gives status 2 in this exercise.

**Try it yourself.** Change the upper limit on `n` from 2 to 4. Recompile. The next two lengths should be 63 and 73. How many bytes would the longest line need if you also kept a terminating zero?

[Practice guide](../../../simple-steps/check-a-long-proof.md) · [File and compiler reference](../../../wiki/long-lines.md)

[Previous](01-beyond-sixteen.md) · [Episode 518](../../../videos/scripts/meet-umicom/518-one-byte-forward.md) · [Next](03-count-the-caption.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Follow the file position across the heading without storing a string.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read one byte at a time with fgetc

Open `long-entrance.txt`. The heading and the caption are on separate lines. You will read the heading and stop just after its line feed.

## 1. Let the read tell you when to stop

Open the file in binary mode so the program can see each byte. Ask `fgetc` for one byte. Store its return value in an `int`. On these systems that holds all the byte values as well as the special result `EOF`. If you get `EOF`, check for an error. This exercise requires a line feed after the heading.

![The ninth byte may be LF or CR. The 8 comes after LF.](../../../assets/illustrations/office-video/proofs-one-byte-forward-desk.png)

## 2. Save `one-byte-forward.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>

int main(void)
{
    FILE *in = fopen("long-entrance.txt", "rb");
    if (!in) {
        perror("long-entrance.txt");
        return 2;
    }
    int status = 0;
    for (;;) {
        int ch = fgetc(in);
        if (ch == EOF) {
            fputs(ferror(in) ? "Read error\n" : "No line feed\n", stderr);
            status = 2;
            break;
        }
        if (ch == '\n') {
            puts("[LF]");
            break;
        }
        if (ch == '\r') fputs("[CR]", stdout);
        else if (ch >= 32 && ch <= 126) putchar(ch);
        else {
            status = 2;
            break;
        }
    }
    if (fclose(in) != 0) status = 2;
    if (status) fputs("Check the input file\n", stderr);
    return status;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra one-byte-forward.c -o one-byte-forward.exe
.\one-byte-forward.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra one-byte-forward.c -o one-byte-forward
./one-byte-forward
```

## 4. Check the result

Compare your terminal with this example.

```text
id,title[LF]
```

With Windows line endings you may see `id,title[CR][LF]`. The square brackets are printed by the program. The file contains one byte for each of those control characters. The next successful read would get the 8.

![After the heading the next byte is 8, then a comma.](../../../assets/illustrations/office-video/proofs-one-byte-forward-result.png)

## 5. Try one change

Just before `break` in the line feed branch, insert `int next = fgetc(in);` and then `if (next == EOF) status = 2; else printf("Next %c\n", next);`. What happens if you forget the read advances the file?

[Previous](01-beyond-sixteen.md) · [Next](03-count-the-caption.md) · [Course contents](index.md) · [Office conversation 518](../../../videos/scripts/meet-umicom/518-one-byte-forward.md)

-->
