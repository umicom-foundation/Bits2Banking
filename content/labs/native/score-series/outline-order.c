/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/outline-order.c
 *
 * PURPOSE:
 *   Find the first positional difference between two sequences of lesson numbers.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "topic-file.h"
#include <stdio.h>

int main(void)
{
    struct topics list;
    size_t bad;
    int status = load_topics("loop-order.txt", &list, &bad);
    if (status)
        return status;
    size_t i = 0;
    while (i < outline.count && i < list.count &&
           outline.rows[i].number == list.rows[i].number)
        ++i;
    if (i < outline.count && i < list.count)
        printf("Row %zu expected %d read %d\n", i + 1,
               outline.rows[i].number, list.rows[i].number);
    else
        puts(outline.count == list.count ? "Same order" : "Different lengths");
    return 0;
}
