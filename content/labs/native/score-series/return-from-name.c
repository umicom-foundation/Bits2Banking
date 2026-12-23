/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/return-from-name.c
 *
 * PURPOSE:
 *   Move to a statement by name and return to the input check.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "listing.h"
#include "jump-list.h"
#include "line-names.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    struct table t = {0};
    struct listing src;
    struct history h = {0};
    if (argc != 2 || !read_listing("average-before.txt", &src) ||
        !append_name(&t, "average", 10, src.count) || !jump_to(&h, src.count, 7))
        return 2;
    size_t i = locate(&t, argv[1]);
    if (i == t.count || !jump_to(&h, src.count, t.rows[i].line))
        return 1;
    printf("Opened %zu:%s\n", selected(&h), line_at(&src, selected(&h)));
    if (!go_back(&h))
        return 1;
    printf("Back: %zu\n", selected(&h));
    return 0;
}
