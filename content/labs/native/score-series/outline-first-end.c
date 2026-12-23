/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/outline-first-end.c
 *
 * PURPOSE:
 *   Identify which input ends first by inspecting both stream results.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "outline-pair.h"

int main(void)
{
    struct streams files;
    if (!open_pair(&files, "loop-outline.txt", "loop-cut.txt"))
        return 2;
    struct line_pair row;
    size_t paired = 0;
    do {
        next_pair(&files, &row);
        if (row.a == LINE_OK && row.b == LINE_OK)
            ++paired;
    } while (row.a == LINE_OK && row.b == LINE_OK);
    if (!close_pair(&files))
        return 2;
    printf("Paired %zu\n", paired);
    if (row.a == LINE_OK && row.b == LINE_END)
        printf("Right ended before line %zu\n", paired + 1);
    else if (row.b == LINE_OK && row.a == LINE_END)
        printf("Left ended before line %zu\n", paired + 1);
    else if (row.a == LINE_END && row.b == LINE_END)
        puts("Same line count");
    else
        return 2;
    return 0;
}
