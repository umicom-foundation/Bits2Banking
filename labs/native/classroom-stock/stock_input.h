/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/classroom-stock/stock_input.h
 *
 * PURPOSE:
 *   Describe a bounded decimal line reader and when it produces an output value.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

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

