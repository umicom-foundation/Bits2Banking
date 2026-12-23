/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/minute-span.c
 *
 * PURPOSE:
 *   Read two 24-hour times as a unit and allow one midnight crossing.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "minute-span.h"
#include "minute-dial.h"
#include <string.h>

int forward_minutes(struct interval pair)
{
    int difference = pair.end - pair.start;
    return difference < 0 ? difference + PER_DAY : difference;
}

int read_interval(const char *row, struct interval *out)
{
    if (strlen(row) != 11 || row[5] != ' ')
        return 0;
    char first[6];
    memcpy(first, row, 5);
    first[5] = '\0';
    struct interval draft;
    /* Do not combine a new start with an earlier end on a failed read. */
    if (!read_minute(first, &draft.start) || !read_minute(row + 6, &draft.end))
        return 0;
    *out = draft;
    return 1;
}
