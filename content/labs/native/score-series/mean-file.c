/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/mean-file.c
 *
 * PURPOSE:
 *   Average three scores only after the complete file has been accepted.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>
#include "dataset.h"

int main(int argc, char **argv)
{
    if (argc != 2) {
        fputs("Supply one file name\n", stderr);
        return 2;
    }
    struct table t = {0};
    int status = load_scores(argv[1], &t);
    if (status != 0) {
        puts(status == 1 ? "Invalid records" : "File error");
        return status;
    }
    int total = 0;
    for (int i = 0; i < t.count; ++i)
        total += t.rows[i].score;
    printf("Total: %d\nMean: %.2f\n", total, total / 3.0);
    return 0;
}
