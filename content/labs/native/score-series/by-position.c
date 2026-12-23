/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/by-position.c
 *
 * PURPOSE:
 *   Compare two complete CSV tables by original position rather than row order.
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
    struct table a, b;
    if (argc != 3 || load_csv(argv[1], &a) || load_csv(argv[2], &b)) {
        puts("Check both input files");
        return 2;
    }
    for (int i = 0; i < a.count; ++i) {
        int j = index_of(&b, a.rows[i].position);
        if (j < 0 || b.rows[j].score != a.rows[i].score) {
            puts("Different records");
            return 1;
        }
    }
    puts("Same records");
    return 0;
}
