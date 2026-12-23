/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/outline-states.c
 *
 * PURPOSE:
 *   Classify two stream results before examining either buffer.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "outline-pair.h"

static const char *describe(enum line_state a, enum line_state b)
{
    if (a == LINE_ERROR || b == LINE_ERROR)
        return "Read error";
    if (a == LINE_BAD || b == LINE_BAD)
        return "Rejected line";
    if (a == LINE_END && b == LINE_END)
        return "Both ended";
    if (a == LINE_END)
        return "Left ended";
    if (b == LINE_END)
        return "Right ended";
    return "Two lines";
}

int main(void)
{
    struct streams files;
    if (!open_pair(&files, "loop-cut.txt", "loop-outline.txt"))
        return 2;
    struct line_pair row;
    do {
        next_pair(&files, &row);
        puts(describe(row.a, row.b));
    } while (row.a == LINE_OK && row.b == LINE_OK);
    if (!close_pair(&files) || row.a == LINE_BAD || row.b == LINE_BAD ||
        row.a == LINE_ERROR || row.b == LINE_ERROR)
        return 2;
    return 0;
}
