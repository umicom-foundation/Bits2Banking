<!--
Umicom Bits2Banking
File: content/start/computer-to-c/15d-reject-the-whole-line.md

PURPOSE:
Finish reading a rejected line before asking for another width.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Start the next attempt on a fresh line

You typed `9x1` by mistake. If the program stops reading at the x and immediately asks again, the next character waiting for it is `1`. It could accept that as a new width before you’ve even touched the keyboard.

![The invalid letter turns acceptance off. The remaining 1 cannot start a new width.](../../assets/illustrations/office-video/input-tail.png)

## 1. Agree on the possible replies

Our reader will accept one to four ordinary digits and a positive result. It will leave the question of fit to `fits_frame`. Positive replies are widths, zero asks for a correction, and two negative values distinguish a normal end from an error.

Save these names in `reader.h`. A `#define` gives the preprocessor a replacement for a name. Naming the two negative answers makes it easier to see which one ends a session normally.

```c
#ifndef PICTURE_READER_H
#define PICTURE_READER_H

/* Positive values are widths. Zero marks an invalid line.
   Reserve distinct results for normal exhaustion and a failed read. */
#define INPUT_END (-1)
#define INPUT_ERROR (-2)

int read_width(void);

#endif
```

## 2. Save reader.c

The first read in an empty file gives `EOF`. At that point `condition ? a : b` chooses the first answer if the condition is true and the second otherwise. A read error gives `INPUT_ERROR`. An ordinary end gives `INPUT_END`.

```c
#include <stdio.h>
#include "reader.h"

int read_width(void)
{
    int value = 0;
    int digits = 0;
    int valid = 1;
    int key = getchar();
    if (key == EOF) {
        return ferror(stdin) ? INPUT_ERROR : INPUT_END;
    }

    /* Read to the line boundary even if the first character is wrong.
       The next call must start with a fresh record. */
    while (key != '\n' && key != EOF) {
        if (key < '0' || key > '9' || digits == 4) {
            valid = 0;
        }
        if (valid) {
            value = value * 10 + (key - '0');
            digits += 1;
        }
        key = getchar();
    }
    if (ferror(stdin)) {
        return INPUT_ERROR;
    }
    if (!valid || digits == 0 || value == 0) {
        return 0;
    }
    return value;
}
```

On the x, `valid` becomes zero. It stays zero for the rest of that call. The loop still reads the 1 and the newline. None of the remaining digits change the answer. The next call starts with fresh variables.

## 3. Give the caller a chance to retry

Save `retry.c`. Read the `while` condition carefully. A zero asks again. Either negative reply leaves the loop so a file that ends won’t cause repeated prompts.

```c
#include <stdio.h>
#include "reader.h"

int main(void)
{
    puts("Enter a positive width of up to four digits");
    int width = read_width();
    while (width == 0) {
        puts("Check the digits and try again");
        width = read_width();
    }
    if (width == INPUT_ERROR) {
        puts("Read error");
        return 1;
    }
    if (width == INPUT_END) {
        puts("No width supplied");
        return 1;
    }
    printf("Width %d\n", width);
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra retry.c reader.c -o retry.exe
.\retry.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra retry.c reader.c -o retry
./retry
```

![An invalid line 9x1 is followed by a fresh entry of 901 which succeeds.](../../assets/illustrations/office-video/input-reset.png)

## 4. Try it twice in one run

Enter `9x1` and press Enter. Wait for the correction message. Now type `901` and press Enter. Expect `Width 901`. Try a blank line, `0000` or `12345` before a good entry. Each rejected line should receive one message. The four digit limit counts leading zeroes.

Try `1281`. The reader can recognise that number. The [frame rule](14f-share-a-declaration.md) has a separate job to do before we can use it.

[Previous](15c-build-a-width.md) · [Next · Can we check a whole set of pictures in one go?](15e-print-the-layout.md) · [Course contents](index.md)

[Read the office conversation for episode 73](../../videos/scripts/meet-umicom/73-try-again.md) · [Compare the decimal calculation in five languages](15f-compare-place-value.md)
