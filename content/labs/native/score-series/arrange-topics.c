/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/arrange-topics.c
 *
 * PURPOSE:
 *   Resolve every requested number before printing any title.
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
    const int keys[] = {50, 43, 42, 41};
    const struct topic *found[sizeof keys / sizeof keys[0]];
    size_t count = sizeof keys / sizeof keys[0];
    for (size_t i = 0; i < count; ++i) {
        found[i] = by_number(&outline, keys[i]);
        if (!found[i]) {
            printf("Unknown %d\n", keys[i]);
            return 1;
        }
    }
    for (size_t i = 0; i < count; ++i)
        printf("%d. %s\n", found[i]->number, found[i]->title);
    return 0;
}
