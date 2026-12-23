/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/line-ranges.c
 *
 * PURPOSE:
 *   Collapse consecutive source lines and avoid printing the same line twice.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "word-lines.h"

static void display(int start, int end)
{
    if (start == end)
        printf("%d\n", start);
    else
        printf("%d-%d\n", start, end);
}

int main(void)
{
    int first = occurrences[0].line;
    int last = first;
    for (size_t i = 1; i < USES; ++i) {
        int n = occurrences[i].line;
        if (n < last)
            return 1;
        if (n == last)
            continue;
        if (n - last > 1) {
            display(first, last);
            first = n;
        }
        last = n;
    }
    display(first, last);
    return 0;
}
