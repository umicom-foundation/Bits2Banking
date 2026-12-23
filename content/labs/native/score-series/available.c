/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/available.c
 *
 * PURPOSE:
 *   Keep rejected rows out of the occupied count and stop at the array limit.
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
    struct result input[] = {{1,72}, {2,101}, {2,73}, {3,33}, {1,72}};
    for (size_t i = 0; i < sizeof input / sizeof input[0]; ++i) {
        int ok = append(&t, input[i]);
        printf("Accepted: %d  Used: %d  Free: %d\n",
               ok, t.count, POSITIONS - t.count);
    }
    return 0;
}
