/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/reopen-names.c
 *
 * PURPOSE:
 *   Compare the count, spellings, positions and line numbers after a round trip.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "name-file.h"
#include <stdio.h>

int main(void)
{
    struct table first, second;
    size_t bad;
    if (load_names("base-names.txt", 13, &first, &bad) ||
        write_names("checked-new.txt", 13, &first) ||
        load_names("checked-new.txt", 13, &second, &bad))
        return 2;
    int same = equal_names(&first, &second);
    printf("Same entries in order: %d\n", same);
    return !same;
}
