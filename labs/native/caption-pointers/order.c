/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/caption-pointers/order.c
 *
 * PURPOSE:
 *   Pass a comparison function to qsort and move complete records together.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>

struct Picture {
    int id;
    char title[12];
};

static int by_id(const void *a, const void *b)
{
    const struct Picture *left = a;
    const struct Picture *right = b;

    if (left->id < right->id) {
        return -1;
    }
    if (left->id > right->id) {
        return 1;
    }
    return 0;
}

int main(void)
{
    struct Picture pictures[] = {
        {8, "East door"}, {5, "Bay 2"}, {7, "North entry"}
    };
    size_t count = sizeof pictures / sizeof pictures[0];

    qsort(pictures, count, sizeof pictures[0], by_id);
    for (size_t i = 0; i < count; ++i) {
        printf("%d: %s\n", pictures[i].id, pictures[i].title);
    }
    return 0;
}
