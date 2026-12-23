/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/read-selections.c
 *
 * PURPOSE:
 *   Read a sequence of positive line numbers without reordering it.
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
    struct choices requests;
    size_t bad;
    if (!read_listing("average-before.txt", &src))
        return 2;
    int status = read_choices("calculation.txt", src.count, &requests, &bad);
    if (status)
        return status;
    for (size_t i = 0; i < requests.count; ++i) {
        size_t n = requests.line[i];
        printf("%zu:%s\n", n, line_at(&src, n));
    }
    return 0;
}
