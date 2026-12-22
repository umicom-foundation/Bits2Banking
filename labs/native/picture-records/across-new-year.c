/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/across-new-year.c
 *
 * PURPOSE:
 *   Count completed years once so the day numbers continue across January.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "photo-date.h"
#include <stdio.h>

static void gap(struct PhotoDate first, struct PhotoDate last)
{
    long a = calendar_number(first);
    long b = calendar_number(last);
    printf("%ld to %ld  Change %ld\n", a, b, b - a);
}

int main(void)
{
    gap((struct PhotoDate){1, 1, 1}, (struct PhotoDate){1, 1, 2});
    gap((struct PhotoDate){2024, 12, 31}, (struct PhotoDate){2025, 1, 1});
    return 0;
}
