/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/classroom-stock/stock_input.c
 *
 * PURPOSE:
 *   Read a complete decimal count without teaching unbounded storage or partial output.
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

