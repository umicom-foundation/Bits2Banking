/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/encode-score.c
 *
 * PURPOSE:
 *   Check that a change in text spelling preserves the stored field values.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "columns.h"

int main(void)
{
    const char *input = "\"2\",\"073\"";
    struct result a, b;
    char text[6];
    if (!csv_result(input, &a))
        return 1;
    int n = snprintf(text, sizeof text, "%d,%d", a.position, a.score);
    if (n < 0 || (size_t)n >= sizeof text || !csv_result(text, &b))
        return 1;
    int same = a.position == b.position && a.score == b.score;
    printf("Input: %s\nOutput: %s\nSame values: %d\n", input, text, same);
    return !same;
}
