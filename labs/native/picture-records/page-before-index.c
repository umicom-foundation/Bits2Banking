/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/page-before-index.c
 *
 * PURPOSE:
 *   Check both ends of a page range before subtracting one or reading an array.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static void check(const int *ids, size_t count, size_t page)
{
    if (page == 0 || page > count) {
        printf("Page %zu is outside the sample\n", page);
        return;
    }
    printf("Page %zu shows %d\n", page, ids[page - 1]);
}

int main(void)
{
    const int ids[] = {12, 30, 8, 17};
    size_t count = sizeof ids / sizeof ids[0];
    check(ids, count, 0);
    check(ids, count, 1);
    check(ids, count, 4);
    check(ids, count, 5);
    return 0;
}
