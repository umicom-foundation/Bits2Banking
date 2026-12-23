/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/cross-midnight.c
 *
 * PURPOSE:
 *   Compare a same-day subtraction with a forward interval under one day.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "minute-dial.h"
#include "minute-span.h"
#include <stdio.h>

int main(void)
{
    struct interval span;
    if (!read_minute("23:30", &span.start) || !read_minute("00:30", &span.end))
        return 1;
    printf("Signed: %d\n", span.end - span.start);
    printf("Until midnight: %d\n", PER_DAY - span.start);
    printf("After midnight: %d\n", span.end);
    printf("Elapsed: %d\n", forward_minutes(span));
    return 0;
}
