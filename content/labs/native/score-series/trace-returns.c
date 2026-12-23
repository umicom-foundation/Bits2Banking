/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/trace-returns.c
 *
 * PURPOSE:
 *   Inspect the input check and both return statements without executing the listed code.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "listing.h"
#include "line-choice.h"
#include <stdio.h>

int main(void)
{
    struct listing src;
    struct choices plan;
    size_t bad;
    if (!read_listing("average-before.txt", &src))
        return 2;
    int status = read_choices("return-path.txt", src.count, &plan, &bad);
    if (status)
        return status;
    for (size_t i = 0; i < plan.count; ++i) {
        size_t n = plan.line[i];
        printf("Step %zu, line %zu:%s\n", i + 1, n, line_at(&src, n));
    }
    return 0;
}
