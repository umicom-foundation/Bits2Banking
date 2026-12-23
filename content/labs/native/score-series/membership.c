/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/membership.c
 *
 * PURPOSE:
 *   Check missing and added positions separately in two partial lists.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>
#include "results.h"

static int difference(const struct table *a, const struct table *b,
                      const char *label)
{
    int count = 0;
    for (int i = 0; i < a->count; ++i) {
        int position = a->rows[i].position;
        if (index_of(b, position) < 0) {
            printf("%s: %d\n", label, position);
            ++count;
        }
    }
    return count;
}

int main(void)
{
    struct table first = {2, {{1, 72}, {2, 73}}};
    struct table second = {2, {{2, 73}, {3, 33}}};
    int removed = difference(&first, &second, "Missing");
    int added = difference(&second, &first, "Added");
    printf("Counts: %d missing, %d added\n", removed, added);
    return 0;
}
