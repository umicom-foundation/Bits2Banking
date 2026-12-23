/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/query-score.c
 *
 * PURPOSE:
 *   Look up the selected position in a validated CSV file.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "csvfile.h"

int main(int argc, char **argv)
{
    if (argc != 3 || argv[2][0] < '1' || argv[2][0] > '3' ||
        argv[2][1] != '\0') {
        fputs("Supply a file and a position from 1 to 3\n", stderr);
        return 2;
    }
    struct table t;
    if (load_csv(argv[1], &t)) {
        fputs("Check the input file\n", stderr);
        return 2;
    }
    int position = argv[2][0] - '0';
    int i = index_of(&t, position);
    if (i < 0)
        return 1;
    printf("Data row %d  Position %d  Score %d\n", i + 1, position, t.rows[i].score);
    return 0;
}
