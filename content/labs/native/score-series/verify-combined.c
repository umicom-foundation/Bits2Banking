/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/verify-combined.c
 *
 * PURPOSE:
 *   Save a combined list in a separate file and verify the statements it opens.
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
#include "combine-names.h"
#include <stdio.h>

int main(void)
{
    struct listing src;
    struct table a, b, result, reopened;
    size_t bad;
    if (!read_listing(ORIGINAL_LISTING, &src) ||
        load_names("base-names.txt", src.count, &a, &bad) ||
        load_names("output-names.txt", src.count, &b, &bad))
        return 2;
    if (combine_names(&a, &b, src.count, &result) != COMBINED)
        return 1;
    if (write_names("combined-new.txt", src.count, &result) ||
        load_names("combined-new.txt", src.count, &reopened, &bad))
        return 2;
    if (!equal_names(&result, &reopened))
        return 1;
    for (size_t i = 0; i < reopened.count; ++i) {
        const struct label *r = &reopened.rows[i];
        printf("%s %zu:%s\n", r->name, r->line, line_at(&src, r->line));
    }
    return 0;
}
