/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/search-limits.c
 *
 * PURPOSE:
 *   Check an empty input, a single occurrence and two equal names.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "name-range.h"
#include <stdio.h>

int main(void)
{
    struct call sorted[CALL_COUNT];
    index_calls(calls, CALL_COUNT, sorted);
    int failures = 0;
    for (size_t n = 0; n <= 2; ++n) {
        size_t a = first_at_least(sorted, n, "printf");
        size_t b = first_after(sorted, n, "printf");
        printf("Length %zu: [%zu, %zu)\n", n, a, b);
        failures += a != 0 || b != n;
    }
    return failures != 0;
}
