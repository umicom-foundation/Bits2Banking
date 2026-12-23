/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/check-source-lines.c
 *
 * PURPOSE:
 *   Compare selected text before reusing a list after the prompt disappears.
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
    struct listing original, shorter;
    struct table t;
    size_t bad;
    if (!read_listing(ORIGINAL_LISTING, &original) ||
        !read_listing("without-prompt.txt", &shorter) ||
        load_names("input-names.txt", original.count, &t, &bad))
        return 2;
    for (size_t i = 0; i < t.count; ++i) {
        const struct label *item = &t.rows[i];
        const char *text = line_at(&original, item->line);
        size_t dest;
        enum search_result r = find_text(&shorter, text, &dest);
        if (r == UNIQUE)
            printf("%s: %zu -> %zu\n", item->name, item->line, dest);
        else
            printf("%s: %s\n", item->name, r == ABSENT ? "missing" : "repeated");
    }
    return 0;
}
