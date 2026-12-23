<!--
Umicom Bits2Banking
File: content/start/computer-to-c/compare-lines/03-read-the-heading.md

PURPOSE:
Find the end of the first text line before printing its length.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read the first line with fgets

**Why does the first line look a byte longer than its title?**

## 1. Count before you run

Count the characters in `41. The while Loop`, including the two digits, full stop and spaces. The line contains 18 bytes in this plain ASCII file. What follows the last letter?

![Locate the line ending. Text    18 bytes](../../../assets/illustrations/c-workshop/score-series/text-rows-03-trace.svg)

## 2. Read `outline-first.c`

Input for this exercise · [loop-outline.txt](../../../labs/native/score-series/loop-outline.txt)

Save [outline-first.c](../../../labs/native/score-series/outline-first.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    FILE *in = fopen("loop-outline.txt", "r");
    if (!in)
        return 2;
    char line[64];
    if (!fgets(line, sizeof line, in)) {
        puts(ferror(in) ? "Read error" : "No lines");
        fclose(in);
        return 2;
    }
    if (fclose(in))
        return 2;
    /* This exercise expects a terminated first line of plain text. */
    char *end = strchr(line, '\n');
    if (!end) {
        puts("No newline in this read");
        return 1;
    }
    if (end > line && end[-1] == '\r')
        --end;
    *end = '\0';
    puts(line);
    printf("Content bytes %zu\n", strlen(line));
    return 0;
}
```

A successful `fgets` keeps the newline when it reaches one and there is room. It adds a terminating zero. `strchr` finds the newline. If a carriage return comes immediately before it, step back one more byte. Writing a zero there gives `strlen` just the text to measure. This example expects a first line with a line ending and no embedded zero bytes.

## 3. Build and check the result

Choose one terminal in the folder containing `outline-first.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra outline-first.c -o outline-first.exe
.\outline-first.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra outline-first.c -o outline-first
./outline-first
echo $?
```

**Expected result**

![Measure the content. Content bytes 18](../../../assets/illustrations/c-workshop/score-series/text-rows-03-result.svg)

If the program reports that it found no newline, inspect the first line and the buffer size. A successful read can return a fragment.

**Try it yourself.** Before the assignment `*end = '\0';` add `printf("Before %zu\n", strlen(line));`. Compile again. Depending on line endings and text translation you may see 19 or 20 before the change. The final count should still be 18.

[Practice guide](../../../simple-steps/compare-two-copies.md) · [File and compiler reference](../../../wiki/compare-lines.md)

[Previous](02-open-the-pair.md) · [Episode 503](../../../videos/scripts/meet-umicom/503-read-the-heading.md) · [Next](04-half-a-heading.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Recognise the end of a line inside a C string.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# See what fgets keeps

The first line looks like eight characters. The program may read nine or ten. Before we compare two lines, find out what else the editor saved.

## 1. Count visible characters

Write down `id,title`. Count the comma as one character. The letters LF stand for line feed. CR means carriage return. Some files use LF to end a line and others use CR followed by LF. The program spells out these endings so you can see them.

![The same heading occupies nine bytes with LF and ten with CRLF.](../../../assets/illustrations/office-video/line-read-the-heading-desk.png)

## 2. Save `read-the-heading.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    FILE *file = fopen("approved-prints.csv", "rb");
    if (!file) {
        puts("Check approved-prints.csv");
        return 1;
    }
    char heading[32];
    if (!fgets(heading, sizeof heading, file)) {
        puts(ferror(file) ? "Read error" : "Empty file");
        if (fclose(file) != 0) puts("Close error");
        return 1;
    }
    if (fclose(file) != 0) {
        puts("Close error");
        return 1;
    }
    for (size_t i = 0; heading[i]; ++i) {
        if (heading[i] == '\r') printf("[CR]");
        else if (heading[i] == '\n') printf("[LF]");
        else putchar(heading[i]);
    }
    printf("\nLength %zu\n", strlen(heading));
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra read-the-heading.c -o read-the-heading.exe
.\read-the-heading.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra read-the-heading.c -o read-the-heading
./read-the-heading
```

## 4. Check the result

Compare your terminal with this example.

```text
id,title[LF]
Length 9
```

With a CRLF ending you will see `id,title[CR][LF]` and length 10. `fgets` keeps the newline when it fits. It adds a zero byte to end the string. `strlen` counts the bytes before that zero. Only the example text files are intended for this exercise.

![The visible words are identical. The second line ending uses one more byte.](../../../assets/illustrations/office-video/line-read-the-heading-result.png)

## 5. Try one change

Try `printf("[%s]\n", heading);` immediately before the loop. Where does the closing bracket appear? The newline inside the string moves it onto the following line.

[Previous](02-open-the-pair.md) · [Next](04-half-a-heading.md) · [Course contents](index.md) · [Office conversation 503](../../../videos/scripts/meet-umicom/503-read-the-heading.md)

-->
