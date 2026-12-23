/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/source-label.c
 *
 * PURPOSE:
 *   Require the saved source label before using a matching statement.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "source-mark.h"
#include <stdio.h>

int main(void)
{
    struct listing a, b;
    struct mark saved;
    if (!read_listing("average-before.txt", &a) ||
        !read_listing("average-after.txt", &b) ||
        !capture(&a, "average.c", 10, &saved))
        return 2;
    size_t number = 0;
    printf("Other label: %d\n", resolve_mark(&b, "count.c", &saved, &number));
    if (!resolve_mark(&b, "average.c", &saved, &number))
        return 1;
    printf("%s line %zu\n", saved.file, number);
    return 0;
}
