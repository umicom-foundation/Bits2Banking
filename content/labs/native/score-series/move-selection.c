/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/move-selection.c
 *
 * PURPOSE:
 *   Resolve a requested line against a second version without assuming a fixed offset.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "source-mark.h"
#include "line-choice.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    struct listing a, b;
    if (argc != 2 || !read_listing("average-before.txt", &a) ||
        !read_listing("average-after.txt", &b))
        return 2;
    struct mark mark;
    size_t from, to;
    if (!line_number(argv[1], a.count, &from) ||
        !capture(&a, "average.c", from, &mark) ||
        !resolve_mark(&b, "average.c", &mark, &to))
        return 1;
    printf("%zu -> %zu:%s\n", from, to, line_at(&b, to));
    return 0;
}
