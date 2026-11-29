<!--
Umicom Bits2Banking
File: content/start/computer-to-c/classroom-stock/02-read-a-count.md

PURPOSE:
Teach a bounded decimal read, end of input and a caller-owned result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 2. Read a count from the terminal

A terminal sends characters. Typing 12 gives the program a character for 1 and another for 2. To build the number, take the old value, multiply by ten and add the next digit.

| After reading | Calculation | Result |
| --- | --- | --- |
| 1 | 0 × 10 + 1 | 1 |
| 12 | 1 × 10 + 2 | 12 |

## Read one complete line

This program accepts one to three decimal digits, followed by a newline or the end of input. Save the declarations in `stock_input.h`. The names in the `enum` describe the four outcomes that the reader can report.

```c
#ifndef BITS2BANKING_CLASSROOM_STOCK_INPUT_H
#define BITS2BANKING_CLASSROOM_STOCK_INPUT_H

#include <stdio.h>

enum StockInputStatus {
    STOCK_INPUT_READY,
    STOCK_INPUT_END,
    STOCK_INPUT_INVALID,
    STOCK_INPUT_IO_ERROR
};

/* Read one line of one to three decimal digits into a caller-owned value.
   End of input after digits finishes the line. The output changes only on success. */
enum StockInputStatus stock_read_count(FILE *input, unsigned *out_count);

#endif
```

The reader takes an open input stream and the address of an unsigned variable. It reports the outcome separately from the number.

Save the reader in `stock_input.c`.

```c
#include "stock_input.h"

#include <stdbool.h>

enum StockInputStatus stock_read_count(FILE *input, unsigned *out_count)
{
    unsigned value = 0u;
    unsigned digits = 0u;
    bool saw_byte = false;
    bool valid = true;
    int byte;

    /* Keep consuming a rejected line so the next call starts at the next line. */
    while ((byte = fgetc(input)) != EOF && byte != '\n') {
        saw_byte = true;
        if (byte < '0' || byte > '9' || digits == 3u) {
            valid = false;
            continue;
        }
        value = value * 10u + (unsigned)(byte - '0');
        ++digits;
    }

    if (ferror(input)) {
        return STOCK_INPUT_IO_ERROR;
    }
    if (byte == EOF && !saw_byte) {
        return STOCK_INPUT_END;
    }
    if (!valid || digits == 0u) {
        return STOCK_INPUT_INVALID;
    }

    *out_count = value;
    return STOCK_INPUT_READY;
}
```

`fgetc` returns an `int` so it can represent a byte and the separate `EOF` result. The loop reads through the end of the line even after an invalid byte. The result goes into the caller’s variable only after the whole line passes the checks.

Save the caller as `read_boxes.c`. The address operator `&` gives the reader the location of `boxes`.

```c
#include "stock_input.h"

#include <stdlib.h>

int main(void)
{
    unsigned boxes = 0u;
    const enum StockInputStatus input = stock_read_count(stdin, &boxes);

    if (input == STOCK_INPUT_IO_ERROR) {
        fputs("Unable to read the count.\n", stderr);
        return EXIT_FAILURE;
    }
    if (input != STOCK_INPUT_READY) {
        fputs("Enter one to three decimal digits.\n", stderr);
        return 2;
    }

    if (printf("Boxes counted: %u\n", boxes) < 0 || fflush(stdout) == EOF) {
        return EXIT_FAILURE;
    }
    return EXIT_SUCCESS;
}
```

## Build and try a valid and invalid line

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic read_boxes.c stock_input.c -o read_boxes.exe
.\read_boxes.exe
```

Type `12` and press Enter. The program displays `Boxes counted: 12`. Run it again, type `1x` and press Enter. It displays `Enter one to three decimal digits.` and exits with status 2. A blank line follows that same path.

[Previous: Name values](01-name-values-and-display-a-count.md) · [Next: Choose a stock message](03-choose-a-stock-message.md)

