/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/check-destination.c
 *
 * PURPOSE:
 *   Check the return value alongside the selected line for valid and unrelated sources.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "mark-file.h"
#include <stdio.h>

int main(void)
{
    struct listing src;
    struct mark good, other;
    if (!read_listing("average-after.txt", &src) ||
        load_mark("division-mark.txt", &good) ||
        load_mark("wrong-source.txt", &other))
        return 2;
    size_t position = 7;
    int first = resolve_mark(&src, "average.c", &other, &position);
    printf("Other: %d at %zu\n", first, position);
    int ok = !first && position == 7;
    int second = resolve_mark(&src, "average.c", &good, &position);
    printf("Same: %d at %zu\n", second, position);
    return !(ok && second && position == 11);
}
