/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/read-offset.c
 *
 * PURPOSE:
 *   Check the sign, the clock and the offset before accepting a reading.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "utc-minute.h"
#include <stdio.h>

int main(void)
{
    const char *tests[] = {"18:50-04:00", "22:50+00:00",
                           "22:50-00:00", "18:50-04:60"};
    for (size_t i = 0; i < sizeof tests / sizeof tests[0]; ++i) {
        struct utc_time t;
        if (read_offset_time(tests[i], &t))
            printf("%s -> %d\n", tests[i], utc_position(t));
        else
            printf("%s -> check\n", tests[i]);
    }
    return 0;
}
