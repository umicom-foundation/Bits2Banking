/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/position-count.c
 *
 * PURPOSE:
 *   Count positions where a lesson number differs in two equal-length files.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "topic-file.h"
#include <stdio.h>

int main(void)
{
    struct topics a, b;
    size_t bad;
    int status = load_topics("loop-outline.txt", &a, &bad);
    if (!status)
        status = load_topics("loop-order.txt", &b, &bad);
    if (status)
        return status;
    if (a.count != b.count)
        return 1;
    size_t moved = 0;
    for (size_t i = 0; i < a.count; ++i)
        if (a.rows[i].number != b.rows[i].number) {
            printf("Row %zu  %d -> %d\n", i + 1, a.rows[i].number, b.rows[i].number);
            ++moved;
        }
    printf("Different positions %zu\n", moved);
    return 0;
}
