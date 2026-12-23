/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/one-utc-check.c
 *
 * PURPOSE:
 *   Require one exact report line followed by the end of the stream.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "bounded.h"
#include <stdio.h>
#include <string.h>

int main(int argc, char **argv)
{
    if (argc != 2)
        return 1;
    FILE *in = fopen(argv[1], "rb");
    if (!in)
        return 2;
    char row[13];
    enum line_state state = read_line(in, row, sizeof row);
    int match = state == LINE_OK && !strcmp(row, "+0 22:50 UTC");
    if (match)
        state = read_line(in, row, sizeof row);
    if (fclose(in) || state == LINE_ERROR)
        return 2;
    printf("First row matches %d\n", match);
    printf("Exactly one correct row %d\n", match && state == LINE_END);
    return !(match && state == LINE_END);
}
