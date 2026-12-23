/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/read-reference.c
 *
 * PURPOSE:
 *   Read the expected and submitted course files independently.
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
        status = load_topics("loop-revised.txt", &b, &bad);
    if (status)
        return status;
    printf("Expected %zu\nReceived %zu\n", a.count, b.count);
    printf("First numbers %d %d\n", a.rows[0].number, b.rows[0].number);
    return 0;
}
