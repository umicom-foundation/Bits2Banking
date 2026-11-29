/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/classroom-stock/save_readings.c
 *
 * PURPOSE:
 *   Allocate a bounded set of readings and report only after the full set is valid.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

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

