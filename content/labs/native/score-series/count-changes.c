/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/count-changes.c
 *
 * PURPOSE:
 *   Return three independent counts from one comparison.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "topic-file.h"
#include "topic-diff.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 3)
        return 1;
    struct topics a, b;
    size_t bad;
    int status = load_topics(argv[1], &a, &bad);
    if (!status)
        status = load_topics(argv[2], &b, &bad);
    if (status)
        return status;
    struct changes d = compare_topics(&a, &b);
    printf("Missing %zu\nExtra %zu\nChanged %zu\n", d.missing, d.extra, d.changed);
    printf("Same content %d\nSame sequence %d\n", same_content(d), same_sequence(&a, &b));
    return 0;
}
