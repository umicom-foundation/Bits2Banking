/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/verify-lines.c
 *
 * PURPOSE:
 *   Compare two index files through the final line and distinguish bad input from a mismatch.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "bounded.h"
#include <string.h>

static int compare(FILE *a, FILE *b)
{
    char x[64], y[64];
    for (size_t line = 1; ; ++line) {
        enum line_state left = read_line(a, x, sizeof x);
        enum line_state right = read_line(b, y, sizeof y);
        if (left == LINE_ERROR || right == LINE_ERROR ||
            left == LINE_BAD || right == LINE_BAD)
            return 2;
        if (left == LINE_END && right == LINE_END) {
            puts("Same lines");
            return 0;
        }
        if (left != right || strcmp(x, y) != 0) {
            printf("Different at line %zu\n", line);
            return 1;
        }
    }
}

int main(int argc, char **argv)
{
    if (argc != 3)
        return 2;
    FILE *a = fopen(argv[1], "rb");
    if (!a)
        return 2;
    FILE *b = fopen(argv[2], "rb");
    int status = b ? compare(a, b) : 2;
    if (b && fclose(b) == EOF)
        status = 2;
    if (fclose(a) == EOF)
        status = 2;
    return status;
}
