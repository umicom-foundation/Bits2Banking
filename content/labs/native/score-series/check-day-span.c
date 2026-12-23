/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/check-day-span.c
 *
 * PURPOSE:
 *   Check equal dates, year boundaries, reversed inputs and the full interval.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "ordinal-day.h"
#include <stdio.h>

int main(void)
{
    struct date a = {2024, 7, 4}, b = {2026, 2, 27};
    struct date c = {2023, 12, 31}, d = {2024, 12, 31};
    struct date e = {2000, 1, 1}, f = {2026, 1, 1};
    struct test { struct date start, end; long expected; };
    const struct test tests[] = {
        {a, a, 0}, {a, b, 603}, {b, a, -603}, {c, d, 366}, {e, f, 9497}
    };
    int failures = 0;
    for (size_t i = 0; i < sizeof tests / sizeof tests[0]; ++i) {
        long answer = day_difference(tests[i].start, tests[i].end);
        printf("%ld expected %ld\n", answer, tests[i].expected);
        if (answer != tests[i].expected)
            ++failures;
    }
    return failures != 0;
}
