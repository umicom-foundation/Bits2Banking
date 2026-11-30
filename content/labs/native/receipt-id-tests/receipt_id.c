/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/receipt-id-tests/receipt_id.c
 *
 * PURPOSE:
 *   Check the format of a fictional receipt identifier without I/O.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "receipt_id.h"

#include <stddef.h>

bool receipt_id_is_valid(const char *text)
{
    if (text == NULL || text[0] != 'R') return false;

    /* Read one character at a time. If the string ends early, its null
     * character fails the digit check before the next position is read. */
    for (size_t position = 1; position < 4; ++position) {
        if (text[position] < '0' || text[position] > '9') return false;
    }

    return text[4] == '\0';
}
