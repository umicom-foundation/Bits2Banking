/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/last-conflict.c
 *
 * PURPOSE:
 *   Check that a later conflict leaves both input tables and the destination intact.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "name-file.h"
#include "combine-names.h"
#include <stdio.h>

int main(void)
{
    struct table a, b, dest;
    size_t bad;
    if (load_names("base-names.txt", 13, &a, &bad) ||
        load_names("clash-names.txt", 13, &b, &bad) ||
        load_names("input-names.txt", 13, &dest, &bad))
        return 2;
    struct table old_a = a, old_b = b, old_dest = dest;
    enum combine_result r = combine_names(&a, &b, 13, &dest);
    int same = equal_names(&a, &old_a) && equal_names(&b, &old_b) &&
               equal_names(&dest, &old_dest);
    printf("Conflict: %d\nAll three unchanged: %d\n", r == CONFLICT, same);
    return r != CONFLICT || !same;
}
