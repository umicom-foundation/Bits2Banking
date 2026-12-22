/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/consecutive-pages.c
 *
 * PURPOSE:
 *   Identify a gap before shortening an ordered list of page numbers.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static void show(const size_t *pages, size_t count)
{
    for (size_t start = 0; start < count; ) {
        size_t last = start;
        while (last + 1 < count && pages[last + 1] > pages[last] &&
               pages[last + 1] - pages[last] == 1)
            ++last;
        if (start) printf(", ");
        printf("%zu", pages[start]);
        if (last != start) printf("-%zu", pages[last]);
        start = last + 1;
    }
    putchar('\n');
}

int main(void)
{
    const size_t lift[] = {2, 4, 5};
    const size_t other[] = {1, 2, 3, 7, 9, 10};
    show(lift, sizeof lift / sizeof lift[0]);
    show(other, sizeof other / sizeof other[0]);
    return 0;
}
