<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/12-separate-the-number.md

PURPOSE:
Find a separator instead of guessing the width of a photo number.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Separate the photo number from its date

You can put the dates on a separate list. Write the photograph number, an equals sign and the date. For example, `8=2024-04-03`. The number on the next line might be 55 or even 108.

## 1. Find the equals sign

Copy the three lines shown on the left. Count the characters before each equals sign. Open [the earlier number reader](00-files.md#mark-numberc). It accepts photo numbers from 1 to 999 without leading zeros. Use a writable copy of each line so you can place an end marker after the number.

![The date starts one place after the separator.](../../../assets/illustrations/office-video/date-separate-the-number-desk.png)

## 2. Save `separate-the-number.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "mark-number.h"
#include "photo-date.h"
#include <stdio.h>
#include <string.h>

static void inspect(char *line)
{
    char *split = strchr(line, '=');
    if (!split) {
        puts("Missing equals sign");
        return;
    }
    *split = '\0';
    int id;
    if (!mark_number(line, &id)) {
        puts("Check number");
        return;
    }
    struct PhotoDate date;
    enum DateReply r = read_date(split + 1, &date);
    printf("Photo %d  %s\n", id, date_reply(r));
}

int main(void)
{
    char notes[][16] = {"8=2024-04-03", "55=2024-03-04", "108=2024-02-30"};
    for (size_t i = 0; i < 3; ++i) inspect(notes[i]);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra separate-the-number.c mark-number.c photo-date.c -o separate-the-number.exe
.\separate-the-number.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra separate-the-number.c mark-number.c photo-date.c -o separate-the-number
./separate-the-number
```

## 4. Check the result

Compare your terminal with this example.

```text
Photo 8  Ready
Photo 55  Ready
Photo 108  Check day
```

`strchr` points at the first equals sign. `*split` is the character there. Replacing it with `'\0'` lets the number reader stop at the right place. The date starts at `split + 1`. We’ve checked the writing only. Photo 108 might not be in this guide.

![108 is a valid number. February has no day 30.](../../../assets/illustrations/office-video/date-separate-the-number-result.png)

## 5. Try one change

Try `"08=2024-04-03"` and `"8 2024-04-03"`. One has an invalid number and the other has no separator. Then print `notes[0]` after the loop. Why can you only see the 8 now?

[Previous](11-which-print-first.md) · [Next](13-one-note-per-print.md) · [Course contents](index.md) · [Office conversation 412](../../../videos/scripts/meet-umicom/412-separate-the-number.md)
