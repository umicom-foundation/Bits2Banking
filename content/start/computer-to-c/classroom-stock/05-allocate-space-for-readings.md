<!--
Umicom Bits2Banking
File: content/start/computer-to-c/classroom-stock/05-allocate-space-for-readings.md

PURPOSE:
Teach bounded allocation, a while loop, array ownership and cleanup.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 5. Allocate space for readings

In the previous lesson, the number of records was in the source. In this program, you type how many readings to keep. The program asks for space after it has checked that the count is between 1 and 8.

```text
Check the count → allocate the array → fill the readings
                                             │
                                  finish reading or report an error
                                             │
                                      free the array
```

## Follow the owner of the array

Save this as `save_readings.c`. Use the same reader files from lesson 2.

```c
#include "stock_input.h"

#include <stdint.h>
#include <stdlib.h>

struct StockReading {
    unsigned boxes;
};

int main(void)
{
    const unsigned max_readings = 8u;
    unsigned requested = 0u;
    enum StockInputStatus input = stock_read_count(stdin, &requested);

    if (input == STOCK_INPUT_IO_ERROR) {
        fputs("Unable to read the number of readings.\n", stderr);
        return EXIT_FAILURE;
    }
    if (input != STOCK_INPUT_READY || requested == 0u || requested > max_readings) {
        fputs("Enter a reading count from 1 to 8.\n", stderr);
        return 2;
    }

    const size_t capacity = (size_t)requested;
    struct StockReading *readings;
    if (capacity > SIZE_MAX / sizeof *readings) {
        fputs("The reading count is too large to allocate.\n", stderr);
        return EXIT_FAILURE;
    }
    readings = malloc(capacity * sizeof *readings);
    if (readings == NULL) {
        fputs("Unable to allocate readings.\n", stderr);
        return EXIT_FAILURE;
    }

    size_t used = 0u;
    while (used < capacity) {
        input = stock_read_count(stdin, &readings[used].boxes);
        if (input != STOCK_INPUT_READY) {
            break;
        }
        ++used;
    }

    int status;
    if (input == STOCK_INPUT_IO_ERROR) {
        fputs("Unable to read the next count.\n", stderr);
        status = EXIT_FAILURE;
    } else if (used != capacity) {
        fputs("A valid count is needed for each reading.\n", stderr);
        status = 2;
    } else {
        unsigned total = 0u;
        for (size_t i = 0u; i < used; ++i) {
            total += readings[i].boxes;
        }

        if (printf("Readings: %zu\nTotal boxes: %u\n", used, total) < 0 ||
            fflush(stdout) == EOF) {
            status = EXIT_FAILURE;
        } else {
            status = EXIT_SUCCESS;
        }
    }

    /* This function owns the array from allocation until this release. */
    free(readings);
    return status;
}
```

`malloc` receives a number of bytes. The expression `sizeof *readings` gives the bytes needed for one record. Checking the division before multiplication keeps the requested size inside the range of `size_t`. If allocation fails, `malloc` returns a null pointer.

The `while` loop reads one count at a time. `used` only grows after a valid reading, so it tells the program how many entries it can use. The program prints a total after it has received the full set. It calls `free` after every outcome that follows successful allocation.

## Enter three readings

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic save_readings.c stock_input.c -o save_readings.exe
.\save_readings.exe
```

Type `3`, `2`, `4` and `6`, pressing Enter after each line. The first number asks for space for three readings. The final output is:

```text
Readings: 3
Total boxes: 12
```

Run it again and ask for two readings. Enter `7` and then `x`. It should report `A valid count is needed for each reading.` and leave with status 2. Follow the cleanup in the source before continuing.

[Previous: Keep records in an array](04-keep-records-in-an-array.md) · [Next: Follow C into machine code](../14-c-to-machine-code.md) · [Project contents](index.md)

