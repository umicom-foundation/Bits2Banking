/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/open-label.c
 *
 * PURPOSE:
 *   Resolve a whole name to a source line and display its text.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "line-names.h"
#include "listing.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    struct table t = {0};
    struct listing src;
    if (argc != 2 || !read_listing("average-before.txt", &src))
        return 2;
    if (!append_name(&t, "sum", 9, src.count) ||
        !append_name(&t, "average", 10, src.count))
        return 2;
    size_t i = locate(&t, argv[1]);
    if (i == t.count) {
        puts("Unknown name");
        return 1;
    }
    size_t number = t.rows[i].line;
    printf("%zu:%s\n", number, line_at(&src, number));
    return 0;
}
