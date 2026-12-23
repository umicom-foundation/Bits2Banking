/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/borrow-topic.c
 *
 * PURPOSE:
 *   Check a lookup result before reading the title through a pointer.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "topic-list.h"
#include <stdio.h>

int main(void)
{
    const int keys[] = {50, 49};
    for (size_t i = 0; i < 2; ++i) {
        const struct topic *hit = by_number(&outline, keys[i]);
        if (hit)
            printf("%d. %s\n", hit->number, hit->title);
        else
            printf("%d outside this extract\n", keys[i]);
    }
    return 0;
}
