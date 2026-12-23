/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/label-capacity.c
 *
 * PURPOSE:
 *   Observe the first refused insert in a four-entry table.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "line-names.h"
#include <stdio.h>

int main(void)
{
    struct table t = {0};
    const struct label requests[] = {
        {"prompt", 6}, {"input", 7}, {"sum", 9}, {"average", 10}, {"output", 11}
    };
    for (size_t i = 0; i < sizeof requests / sizeof requests[0]; ++i) {
        int ok = append_name(&t, requests[i].name, requests[i].line, 13);
        printf("%s accepted %d, count %zu\n", requests[i].name, ok, t.count);
    }
    return t.count != NAME_LIMIT || locate(&t, "output") != t.count;
}
