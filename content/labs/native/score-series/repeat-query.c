/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/repeat-query.c
 *
 * PURPOSE:
 *   Read the same search terms from a text file or the keyboard.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "query-list.h"

int main(int argc, char **argv)
{
    struct table t = {{{"input", 7}, {"output", 11}}, 2};
    if (argc > 2)
        return 1;
    FILE *in = argc == 2 ? fopen(argv[1], "rb") : stdin;
    if (!in)
        return 2;
    int status = report_matches(in, stdout, &t);
    if (in != stdin && fclose(in))
        return 2;
    if (fflush(stdout))
        return 2;
    return status;
}
