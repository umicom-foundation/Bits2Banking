/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/check-source-name.c
 *
 * PURPOSE:
 *   Reject label files that name another source listing.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "listing.h"
#include "name-file.h"
#include <stdio.h>

int main(void)
{
    struct listing src;
    if (!read_listing(ORIGINAL_LISTING, &src))
        return 2;
    struct table t = {0};
    size_t bad;
    int status = load_names("wrong-listing.txt", src.count, &t, &bad);
    if (status == 2)
        return 2;
    printf("Status %d  Bad row %zu\n", status, bad);
    printf("Accepted: %zu\n", t.count);
    return 0;
}
