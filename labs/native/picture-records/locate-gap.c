/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/locate-gap.c
 *
 * PURPOSE:
 *   Report one position, several possible positions or a change that needs a closer look.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "one-gap.h"

int main(int argc, char **argv)
{
    if (argc != 3) {
        fputs("Usage: locate-gap first second\n", stderr);
        return 2;
    }
    struct Walk a, b;
    if (!read_walk(argv[1], &a) || !read_walk(argv[2], &b)) return 2;
    struct Gap gap = find_gap(&a, &b);
    if (gap.kind == LISTS_MATCH) {
        puts("Same lines");
        return 0;
    }
    if (gap.kind == NO_SINGLE_GAP) {
        puts("One extra line cannot explain the change");
        return 1;
    }
    int first = gap.kind == EXTRA_IN_FIRST;
    const struct Walk *longer = first ? &a : &b;
    printf("Extra line in %s\n", argv[first ? 1 : 2]);
    if (gap.first == gap.last)
        printf("Line %zu  [%s]\n", gap.first, longer->rows[gap.first - 1].text);
    else
        printf("Possible lines %zu to %zu\n", gap.first, gap.last);
    return 1;
}
