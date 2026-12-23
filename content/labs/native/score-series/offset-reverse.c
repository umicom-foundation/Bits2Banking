/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/offset-reverse.c
 *
 * PURPOSE:
 *   Check a conversion by exchanging the two readings and reversing the offset.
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
    int local = 16 * 60 + 39, offset = -480;
    struct utc_time first, back;
    if (!as_utc(local, offset, &first) ||
        !as_utc(first.minute, -offset, &back))
        return 1;
    printf("UTC minute %d  day %+d\n", first.minute, first.shift);
    printf("Back %02d:%02d  day %+d\n", back.minute / 60, back.minute % 60, back.shift);
    printf("Net shift %d\n", first.shift + back.shift);
    return back.minute != local || first.shift + back.shift != 0;
}
