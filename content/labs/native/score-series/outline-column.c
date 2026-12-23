/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/outline-column.c
 *
 * PURPOSE:
 *   Stop at the first differing byte or the common terminator.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "outline-column.h"

size_t changed_column(const char *left, const char *right)
{
    size_t i = 0;
    while (left[i] && left[i] == right[i])
        ++i;
    return left[i] == right[i] ? 0 : i + 1;
}
