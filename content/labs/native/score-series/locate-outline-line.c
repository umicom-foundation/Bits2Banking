/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/locate-outline-line.c
 *
 * PURPOSE:
 *   Report a single extra line, a range of possible positions or no one-line explanation.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "outline-lines.h"
#include "outline-insert.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 3) {
        fputs("Supply shorter and longer files in that order\n", stderr);
        return 2;
    }
    struct outline_lines a, b;
    if (!load_lines(argv[1], &a) || !load_lines(argv[2], &b)) {
        fputs("Check the two inputs and their sizes\n", stderr);
        return 2;
    }
    const char *left[OUTLINE_ROWS], *right[OUTLINE_ROWS];
    line_views(&a, left);
    line_views(&b, right);
    struct positions p = extra_line(left, a.count, right, b.count);
    if (!p.first) {
        puts("No single extra line explains the change");
        return 1;
    }
    if (p.first != p.last)
        printf("Possible rows %zu through %zu\n", p.first, p.last);
    else
        printf("Extra row %zu\n%s\n", p.first, right[p.first - 1]);
    return 0;
}
