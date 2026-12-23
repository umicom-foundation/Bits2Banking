/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/interval-file.c
 *
 * PURPOSE:
 *   Display a duration for each valid pair and report the first invalid line.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "bounded.h"
#include "minute-span.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 2) {
        puts("Supply one input file");
        return 1;
    }
    FILE *in = fopen(argv[1], "rb");
    if (!in) {
        puts("Cannot open input");
        return 2;
    }
    char text[12];
    size_t row = 0;
    int status = 0;
    for (;;) {
        enum line_state state = read_line(in, text, sizeof text);
        if (state == LINE_END)
            break;
        if (state == LINE_ERROR) {
            status = 2;
            break;
        }
        ++row;
        struct interval pair;
        if (state != LINE_OK || !read_interval(text, &pair)) {
            printf("Check row %zu\n", row);
            status = 1;
            break;
        }
        printf("%zu  %s  %d min\n", row, text, forward_minutes(pair));
    }
    if (!row && !status) {
        puts("No readings");
        status = 1;
    }
    if (fclose(in))
        return 2;
    return status;
}
