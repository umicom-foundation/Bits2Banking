/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/classroom-stock/read_boxes.c
 *
 * PURPOSE:
 *   Use the classroom line reader to receive and show one complete count.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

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

