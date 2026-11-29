/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/classroom-stock/check_stock_input.c
 *
 * PURPOSE:
 *   Check that rejected lines are consumed and leave the caller's value unchanged.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "stock_input.h"

#include <stdbool.h>
#include <stdlib.h>

static bool check_count(FILE *input, enum StockInputStatus expected_status,
                        unsigned expected_value)
{
    unsigned value = 1000u;
    const enum StockInputStatus status = stock_read_count(input, &value);

    if (status == expected_status && value == expected_value) {
        return true;
    }

    fprintf(stderr, "Expected status %d and value %u. Got status %d and value %u.\n",
            (int)expected_status, expected_value, (int)status, value);
    return false;
}

int main(void)
{
    FILE *input = tmpfile();
    if (input == NULL) {
        fputs("Unable to create a temporary input stream.\n", stderr);
        return EXIT_FAILURE;
    }

    /* The next valid line must still be readable after either rejected line. */
    const bool matched = fputs("1234\n007\n\n1x2\n0\n9", input) != EOF &&
                         fseek(input, 0L, SEEK_SET) == 0 &&
                         check_count(input, STOCK_INPUT_INVALID, 1000u) &&
                         check_count(input, STOCK_INPUT_READY, 7u) &&
                         check_count(input, STOCK_INPUT_INVALID, 1000u) &&
                         check_count(input, STOCK_INPUT_INVALID, 1000u) &&
                         check_count(input, STOCK_INPUT_READY, 0u) &&
                         check_count(input, STOCK_INPUT_READY, 9u) &&
                         check_count(input, STOCK_INPUT_END, 1000u);
    const int closed = fclose(input);
    if (!matched || closed == EOF) {
        return EXIT_FAILURE;
    }

    if (puts("Stock input checks passed.") == EOF || fflush(stdout) == EOF) {
        return EXIT_FAILURE;
    }
    return EXIT_SUCCESS;
}

