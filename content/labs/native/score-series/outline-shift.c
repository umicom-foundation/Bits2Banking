/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/outline-shift.c
 *
 * PURPOSE:
 *   Count unequal positions after inserting one blank line in an outline.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "outline-pair.h"
#include <string.h>

int main(void)
{
    struct streams files;
    if (!open_pair(&files, "loop-outline.txt", "loop-gap.txt"))
        return 2;
    struct line_pair row;
    size_t different = 0;
    for (size_t n = 1; ; ++n) {
        next_pair(&files, &row);
        if (row.a != LINE_OK || row.b != LINE_OK)
            break;
        if (strcmp(row.left, row.right)) {
            printf("Different at %zu\n", n);
            ++different;
        }
    }
    if (!close_pair(&files) || row.a != LINE_END || row.b != LINE_OK)
        return 2;
    printf("Different pairs %zu\n", different);
    printf("First unpaired [%s]\n", row.right);
    return 0;
}
