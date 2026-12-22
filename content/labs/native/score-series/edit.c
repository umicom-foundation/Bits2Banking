/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/edit.c
 *
 * PURPOSE:
 *   Check capacity before changing any byte of the destination.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "edit.h"
#include <string.h>

int replace(char *out, size_t capacity, const char *text)
{
    size_t length = strlen(text);
    if (length >= capacity)
        return 0;
    memmove(out, text, length + 1);
    return 1;
}
