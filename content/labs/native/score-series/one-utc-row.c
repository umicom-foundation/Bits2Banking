/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/one-utc-row.c
 *
 * PURPOSE:
 *   Write a single time to a new file without overwriting an earlier result.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 2)
        return 1;
    FILE *out = fopen(argv[1], "wx");
    if (!out) {
        puts("Cannot create new file");
        return 2;
    }
    int failed = fprintf(out, "%+d %02d:%02d UTC\n", 0, 22, 50) < 0;
    if (fclose(out) || failed)
        return 2;
    puts("Wrote one row");
    return 0;
}
