<!--
Umicom Bits2Banking
File: content/start/computer-to-c/compare-lines/03-read-the-heading.md

PURPOSE:
Recognise the end of a line inside a C string.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
