/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/check-the-gap.c
 *
 * PURPOSE:
 *   Compare signed day differences with values you worked out on paper.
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

int main(void)
{
    const struct { const char *from, *to; long want; } tests[] = {
        {"1900-02-28", "1900-03-01", 1},
        {"2000-02-28", "2000-03-01", 2},
        {"2024-04-03", "2024-04-03", 0},
        {"2024-04-03", "2024-03-04", -30},
        {"2024-12-31", "2025-01-01", 1},
        {"0001-01-01", "9999-12-31", 3652058L}
    };
    size_t n = sizeof tests / sizeof tests[0];
    size_t errors = 0;
    for (size_t i = 0; i < n; ++i) {
        struct PhotoDate a, b;
        if (read_date(tests[i].from, &a) != DATE_OK ||
            read_date(tests[i].to, &b) != DATE_OK) {
            printf("Check dates in row %zu\n", i + 1);
            ++errors;
            continue;
        }
        long got = calendar_number(b) - calendar_number(a);
        if (got != tests[i].want) {
            printf("Row %zu  Got %ld  Expected %ld\n", i + 1, got, tests[i].want);
            ++errors;
        }
    }
    printf("Pairs %zu  Differences %zu\n", n, errors);
    return errors != 0;
}
