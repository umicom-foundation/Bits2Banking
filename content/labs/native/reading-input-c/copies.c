/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/copies.c
 *
 * PURPOSE:
 *   Parse only decimal digits and commit a quantity after the full field passes its range checks.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <errno.h>
#include <stdlib.h>
#include "copies.h"

int parse_copies(const char *text, int *copies)
{
    /* A badge quantity uses decimal digits only. strtol by itself
       would also allow leading space and an optional sign. */
    if (text[0] < '0' || text[0] > '9') {
        return 0;
    }
    char *end;
    errno = 0;
    long value = strtol(text, &end, 10);
    if (errno == ERANGE || *end != '\0' || value < 1 || value > 5) {
        return 0;
    }
    *copies = (int)value;
    return 1;
}
