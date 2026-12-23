/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/audit-ordinals.c
 *
 * PURPOSE:
 *   Detect a plausible but incorrect day number in an otherwise valid file.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "day-file.h"
#include "ordinal-day.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 2)
        return 1;
    struct day_list list;
    size_t bad;
    int status = read_days(argv[1], &list, &bad);
    if (status)
        return status;
    int failures = 0;
    for (size_t i = 0; i < list.count; ++i) {
        const struct day_row *r = &list.rows[i];
        int actual = ordinal(r->date);
        if (actual != r->expected) {
            printf("Row %zu: file %d calculated %d\n", i + 1, r->expected, actual);
            ++failures;
        }
    }
    printf("Differences: %d\n", failures);
    return failures != 0;
}
