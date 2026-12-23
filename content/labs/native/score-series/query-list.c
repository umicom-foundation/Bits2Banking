/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/query-list.c
 *
 * PURPOSE:
 *   Read complete queries and report each result count on the supplied stream.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "query-list.h"
#include "bounded.h"
#include "search-key.h"
#include "label-matches.h"

int report_matches(FILE *in, FILE *out, const struct table *names)
{
    char text[32], key[NAME_BYTES];
    for (;;) {
        enum line_state state = read_line(in, text, sizeof text);
        if (state == LINE_END)
            return 0;
        if (state == LINE_ERROR)
            return 2;
        if (state != LINE_OK || !search_key(text, key)) {
            if (fputs("Invalid term\n", out) == EOF)
                return 2;
            continue;
        }
        struct hits h = search_labels(names, key, INSIDE);
        if (fprintf(out, "%s %zu\n", key, h.count) < 0)
            return 2;
    }
}
