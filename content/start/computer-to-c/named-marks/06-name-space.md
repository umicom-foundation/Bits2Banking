<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/06-name-space.md

PURPOSE:
Check a length before copying a name and its terminating zero byte.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Leave space for the end of a name

The desk labels have space for twelve printed characters. The C array needs one more place so the display knows where to stop.

## 1. Count the characters in meeting room

Write `meeting room` letter by letter. Include the space. There are seven letters, a space and four more letters. Write a small zero after the last m to represent the end marker. This one byte has value zero. It is different from the printed digit 0.

![The last box holds a zero byte, shown as 0.](../../../assets/illustrations/office-video/names-name-space-desk.png)

## 2. Save `name-space.c`

Use the [practice folder and support files](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <string.h>

static void label(const char *text)
{
    char name[13];
    size_t n = strlen(text);
    if (n >= sizeof name) {
        printf("%zu characters  Too long\n", n);
        return;
    }
    memcpy(name, text, n + 1);
    printf("%zu characters  [%s]\n", n, name);
}

int main(void)
{
    label("meeting room");
    label("meeting rooms");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra name-space.c -o name-space.exe
.\name-space.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra name-space.c -o name-space
./name-space
```

## 4. Check the result

Compare your terminal with this example.

```text
12 characters  [meeting room]
13 characters  Too long
```

Here each character takes one byte. The capacity is thirteen bytes. When the text already takes thirteen bytes there is no place for the marker. The function returns before copying. This exercise counts bytes in simple English labels. A character in another writing system may use several bytes.

![The plural needs one byte more than the array has.](../../../assets/illustrations/office-video/names-name-space-result.png)

## 5. Try one change

Try the word `meeting`. How many bytes does the copy use? Count seven letters and the end marker. Does it matter that there are still unused places?

[Previous](05-keep-a-copy.md) · [Next](07-name-rules.md) · [Course contents](index.md) · [Office conversation 318](../../../videos/scripts/meet-umicom/318-name-space.md)
