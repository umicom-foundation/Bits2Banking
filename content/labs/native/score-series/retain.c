/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/retain.c
 *
 * PURPOSE:
 *   Compare a reused input buffer with separately stored records.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>
#include <string.h>
#include "results.h"

int main(void)
{
    char line[7] = "1: 72";
    const char *view = line;
    struct result first, second;
    if (!accept(line, &first))
        return 1;
    strcpy(line, "2: 73"); /* Six bytes including the terminator fit. */
    if (!accept(line, &second))
        return 1;
    printf("View: %s\n", view);
    printf("First: %d: %d\n", first.position, first.score);
    printf("Second: %d: %d\n", second.position, second.score);
    return 0;
}
