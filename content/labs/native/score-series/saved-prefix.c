/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/saved-prefix.c
 *
 * PURPOSE:
 *   Search the named statements read from the previous chapter.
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
#include <string.h>

int main(void)
{
    struct listing src;
    struct table t;
    size_t bad;
    if (!read_listing(ORIGINAL_LISTING, &src))
        return 2;
    int status = load_names("input-names.txt", src.count, &t, &bad);
    if (status)
        return status;
    for (size_t i = 0; i < t.count; ++i)
        if (strncmp(t.rows[i].name, "in", 2) == 0)
            printf("%s -> %zu\n", t.rows[i].name, t.rows[i].line);
    return 0;
}
