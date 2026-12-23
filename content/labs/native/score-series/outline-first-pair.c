/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/outline-first-pair.c
 *
 * PURPOSE:
 *   Display the first line from each file only after both reads succeed.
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
    if (!open_pair(&files, "loop-outline.txt", "loop-swapped.txt"))
        return 2;
    struct line_pair pair;
    next_pair(&files, &pair);
    if (!close_pair(&files) || pair.a != LINE_OK || pair.b != LINE_OK)
        return 2;
    printf("Left   [%s]\nRight  [%s]\n", pair.left, pair.right);
    return 0;
}
