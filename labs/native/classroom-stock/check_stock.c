/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/classroom-stock/check_stock.c
 *
 * PURPOSE:
 *   Turn a validated count into a stock level, then select its display text.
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

enum StockLevel {
    STOCK_EMPTY,
    STOCK_LOW,
    STOCK_READY
};

static enum StockLevel stock_level(unsigned boxes)
{
    if (boxes == 0u) {
        return STOCK_EMPTY;
    }
    if (boxes < 4u) {
        return STOCK_LOW;
    }
    return STOCK_READY;
}

int main(void)
{
    unsigned boxes = 0u;
    const enum StockInputStatus input = stock_read_count(stdin, &boxes);
    const char *message;

    if (input == STOCK_INPUT_IO_ERROR) {
        fputs("Unable to read the count.\n", stderr);
        return EXIT_FAILURE;
    }
    if (input != STOCK_INPUT_READY) {
        fputs("Enter one to three decimal digits.\n", stderr);
        return 2;
    }

    switch (stock_level(boxes)) {
    case STOCK_EMPTY:
        message = "Empty";
        break;
    case STOCK_LOW:
        message = "Low stock";
        break;
    case STOCK_READY:
        message = "Ready";
        break;
    default:
        return EXIT_FAILURE;
    }

    if (puts(message) == EOF || fflush(stdout) == EOF) {
        return EXIT_FAILURE;
    }
    return EXIT_SUCCESS;
}

