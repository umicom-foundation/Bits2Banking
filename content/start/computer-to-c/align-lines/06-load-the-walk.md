<!--
Umicom Bits2Banking
File: content/start/computer-to-c/align-lines/06-load-the-walk.md

PURPOSE:
Read complete lines into a bounded array before comparing in either direction.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Load two short lists and keep their headings

The visitor guide is now in two files. You expect Desk on line 2. Open `walk-with-desk.txt` and count down from the very first line. What is at the top of the file?

## 1. Keep the printed line numbers

Save the [support files](00-files.md). `read_walk` uses the short reader from episode 505. Each `Walk` holds up to 32 lines. Each line can contain up to 16 printable ASCII characters, including its number and comma. An empty line still takes one place. Only a complete read gives you a list you can use.

![The heading pushes the desk down to line three.](../../../assets/illustrations/office-video/walk-load-the-walk-desk.png)

## 2. Save `load-the-walk.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "walk-lines.h"

int main(void)
{
    struct Walk first, second;
    if (!read_walk("walk-original.txt", &first) ||
        !read_walk("walk-with-desk.txt", &second)) return 2;
    printf("Original %zu  Copy %zu\n", first.count, second.count);
    for (size_t i = 0; i < second.count; ++i)
        printf("%zu  [%s]\n", i + 1, second.rows[i].text);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra load-the-walk.c walk-lines.c row.c -o load-the-walk.exe
.\load-the-walk.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra load-the-walk.c walk-lines.c row.c -o load-the-walk
./load-the-walk
```

## 4. Check the result

Compare your terminal with this example.

```text
Original 5  Copy 6
1  [id,title]
2  [8,East entry]
3  [19,Desk]
4  [30,Lift]
5  [21,Side ramp]
6  [62,West exit]
```

The heading moved every stop down one line. The photo number 19 identifies the picture. The printed number 3 describes where its caption is now. In `walk-lines.c` one extra read distinguishes exactly 32 lines from a file that would be cut short.

![Five lines and six lines fit the 32-line limit.](../../../assets/illustrations/office-video/walk-load-the-walk-result.png)

## 5. Try one change

In a practice copy give the desk a caption long enough to put more than 16 characters on that line. Expect `Check line format` on line 3. No partial list should be printed.

[Previous](05-which-lift.md) · [Next](07-check-gap-positions.md) · [Course contents](index.md) · [Office conversation 546](../../../videos/scripts/meet-umicom/546-load-the-walk.md)
