/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/reverse-requests.c
 *
 * PURPOSE:
 *   Write the calculation lines in reverse order and check every reopened entry.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "line-choice.h"
#include <stdio.h>

int main(void)
{
    struct choices plan, check;
    size_t bad;
    if (read_choices("calculation.txt", 13, &plan, &bad))
        return 2;
    FILE *out = fopen("reverse-new.txt", "wx");
    if (!out)
        return 2;
    int ok = 1;
    for (size_t i = plan.count; i > 0 && ok; --i)
        ok = fprintf(out, "%zu\n", plan.line[i - 1]) >= 0;
    if (fclose(out) || !ok)
        return 2;
    if (read_choices("reverse-new.txt", 13, &check, &bad) ||
        check.count != plan.count)
        return 1;
    for (size_t i = 0; i < check.count; ++i) {
        if (check.line[i] != plan.line[plan.count - 1 - i])
            return 1;
        printf("%zu\n", check.line[i]);
    }
    return 0;
}
