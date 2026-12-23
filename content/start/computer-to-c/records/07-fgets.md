<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/07-fgets.md

PURPOSE:
Compare two ways to display the same line without changing the saved file.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read and display one line at a time

In the last lesson we checked `1: 72` in memory. Now [save scores.txt](../../../labs/native/score-series/scores.txt) in your [practice folder](index.md). Open the file in a text editor. Find `1: 72` on the first line. There are three lines in the file. Why would they take up six lines on the screen?

## 1. Trace the first newline

A **stream** is a sequence of characters we can read or write. The call to `fopen` opens the text file for reading. A successful `fgets` places characters in `line`, a temporary array called a buffer. If the newline fits, it stays in the buffer. A zero byte marks the end of the string.

![One line in memory. fgets keeps LF. The zero ends the string.](../../../assets/illustrations/c-workshop/score-series/record-07-trace.svg)

## 2. Read `show-lines.c`

Input for this exercise · [scores.txt](../../../labs/native/score-series/scores.txt)

Save [show-lines.c](../../../labs/native/score-series/show-lines.c) in the [practice folder](index.md), or type the program below and use that filename.

```c
#include <stdio.h>

int main(void)
{
    FILE *in = fopen("scores.txt", "r");
    if (!in) {
        perror("scores.txt");
        return 1;
    }
    char line[16];
    while (fgets(line, sizeof line, in)) {
        if (puts(line) == EOF) {
            fclose(in);
            return 1;
        }
    }
    int failed = ferror(in);
    return fclose(in) != 0 || failed;
}
```

Read the call to `puts`. It writes the string and adds a newline of its own. Run the program once, then replace only `puts(line)` with `fputs(line, stdout)`. The output stream `stdout` normally leads to your terminal. Rebuild and compare the two runs with the original file.

## 3. Build and check the result

Choose one terminal in the folder containing `show-lines.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra show-lines.c -o show-lines.exe
.\show-lines.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra show-lines.c -o show-lines
./show-lines
echo $?
```

![Compare the same input. 2: 73](../../../assets/illustrations/c-workshop/score-series/record-07-result.svg)

If the program cannot find `scores.txt`, check the terminal’s current folder. If a gap remains after the change, inspect the file for an actual blank line. The final row may already have a newline even when your editor shows an empty space below it.

[Practice guide](../../../simple-steps/try-records.md) · [File and compiler reference](../../../wiki/picture-records.md)

[Previous](06-commit.md) · [Episode 127](../../../videos/scripts/meet-umicom/127-first-line-back.md) · [Next](08-fragments.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Read short text lines and account for the newline kept by fgets.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read one short line at a time

Open [original.txt from the practice folder](index.md) in your editor. Three pictures should occupy three lines. Why would a program leave a blank line between them?

![A newline from the file and another from puts would leave an empty row.](../../../assets/illustrations/office-video/row-double.png)

## Follow the line ending

1. When `fgets` finds a newline before filling its buffer, it keeps that newline. A **buffer** is the space we set aside for incoming text.
2. `puts` adds a newline of its own. Printing both moves down twice.
3. `strcspn` counts the bytes before the first carriage return (`\r`) or line feed (`\n`). Replace that character with `\0`. If neither occurs, this writes over the existing terminator.

## Display the short sample

Save `lines.c` beside `original.txt`. The letter `r` opens an existing file for reading. `in` represents that open file. Only use `line` after `fgets` succeeds.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    FILE *in = fopen("original.txt", "r");
    if (in == NULL) {
        puts("Cannot open original.txt");
        return 1;
    }
    char line[40];
    while (fgets(line, sizeof line, in) != NULL) {
        line[strcspn(line, "\r\n")] = '\0';
        puts(line);
    }
    int failed = ferror(in);
    if (fclose(in) != 0 || failed) {
        puts("Incomplete read");
        return 1;
    }
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra lines.c -o lines.exe
.\lines.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra lines.c -o lines
./lines
```

![Three short titles appear on consecutive lines.](../../../assets/illustrations/office-video/row-single.png)

If you see `Cannot open original.txt`, open the terminal in the folder containing both files. Check for a hidden second `.txt` extension.

The loop can stop at the end of the file or because a read failed. We check `ferror` while the stream is still open and also check the result of closing it.

**Try it.** Temporarily put `//` before the `strcspn` line and build again. Look between Bay 2 and North entry. Restore the line afterwards. This example assumes short, ordinary text. Next we’ll give the buffer less room.

[Previous](06-commit.md) · [Next · How did one long line become two pictures?](08-fragments.md) · [Course contents](index.md)

[Read the office conversation for episode 127](../../../videos/scripts/meet-umicom/127-first-line-back.md) · [Compare the final line in five languages](26-compare-breaks.md)

-->
