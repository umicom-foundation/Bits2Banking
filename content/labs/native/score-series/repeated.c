/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/repeated.c
 *
 * PURPOSE:
 *   Find an earlier position before accepting an incoming record.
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

int main(void)
{
    struct table t = {0};
    struct result input[] = {{1, 72}, {2, 73}, {1, 33}};
    for (int i = 0; i < 3; ++i) {
        int earlier = index_of(&t, input[i].position);
        if (earlier >= 0)
            printf("Line %d repeats line %d\n", i + 1, earlier + 1);
        else if (!append(&t, input[i]))
            return 1;
    }
    printf("Stored: %d\n", t.count);
    return 0;
}
