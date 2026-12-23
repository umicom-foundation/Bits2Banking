/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/extra-topic.c
 *
 * PURPOSE:
 *   Find numbers present in the second file alone by reversing the lookup.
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
    struct topics a, b;
    size_t bad;
    int status = load_topics("loop-outline.txt", &a, &bad);
    if (!status)
        status = load_topics("loop-revised.txt", &b, &bad);
    if (status)
        return status;
    for (size_t i = 0; i < b.count; ++i) {
        const struct topic *row = &b.rows[i];
        if (!by_number(&a, row->number))
            printf("Extra %d. %s\n", row->number, row->title);
    }
    return 0;
}
