/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/outline-first-change.c
 *
 * PURPOSE:
 *   Number the lines and stop at the first differing pair of text lines.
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
    if (!open_pair(&files, "loop-outline.txt", "loop-short-title.txt"))
        return 2;
    struct line_pair row;
    int status = 0;
    for (size_t n = 1; ; ++n) {
        next_pair(&files, &row);
        if (row.a == LINE_END && row.b == LINE_END) {
            puts("Equal");
            break;
        }
        if (row.a != LINE_OK || row.b != LINE_OK) {
            puts("Expected two complete lines");
            status = 2;
            break;
        }
        if (strcmp(row.left, row.right)) {
            printf("Line %zu\n[%s]\n[%s]\n", n, row.left, row.right);
            status = 1;
            break;
        }
    }
    return close_pair(&files) ? status : 2;
}
