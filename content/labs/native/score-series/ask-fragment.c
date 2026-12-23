/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/ask-fragment.c
 *
 * PURPOSE:
 *   Read one search term from the keyboard and display the matching names.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "bounded.h"
#include "search-key.h"
#include "label-matches.h"

int main(void)
{
    struct table t = {{{"input", 7}, {"output", 11}}, 2};
    char text[32], key[NAME_BYTES];
    puts("Search term?");
    enum line_state state = read_line(stdin, text, sizeof text);
    if (state == LINE_ERROR)
        return 2;
    if (state != LINE_OK || !search_key(text, key)) {
        puts("No usable term");
        return 1;
    }
    struct hits h = search_labels(&t, key, INSIDE);
    for (size_t i = 0; i < h.count; ++i)
        printf("%zu  %s\n", i + 1, h.items[i].name);
    printf("Matches: %zu\n", h.count);
    return 0;
}
