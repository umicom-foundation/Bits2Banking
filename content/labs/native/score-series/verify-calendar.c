/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/verify-calendar.c
 *
 * PURPOSE:
 *   Compare calendar results with independent boundary cases.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "parse-day.h"
#include <stdio.h>

int main(void)
{
    struct test { const char *text; int expected; };
    const struct test tests[] = {
        {"2024-01-31", 1}, {"2024-02-29", 1}, {"2025-02-29", 0},
        {"2024-02-30", 0}, {"2024-00-01", 0}, {"2024-07-0x", 0}
    };
    int failures = 0;
    for (size_t i = 0; i < sizeof tests / sizeof tests[0]; ++i) {
        struct date d;
        int actual = parse_day(tests[i].text, &d);
        if (actual != tests[i].expected) {
            puts(tests[i].text);
            ++failures;
        }
    }
    printf("Failures: %d\n", failures);
    return failures != 0;
}
