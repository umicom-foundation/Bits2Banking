/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/copy-statement.c
 *
 * PURPOSE:
 *   Copy a selected source line before reusing the listing buffer.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "listing.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct listing src;
    if (!read_listing("average-before.txt", &src))
        return 2;
    const char *line = line_at(&src, 10);
    if (!line)
        return 1;
    char saved[LINE_BYTES];
    memcpy(saved, line, strlen(line) + 1);
    if (!read_listing("average-after.txt", &src))
        return 2;
    printf("Copy:%s\n", saved);
    printf("Slot:%s\n", line);
    return 0;
}
