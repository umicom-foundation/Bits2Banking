/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/by-order.c
 *
 * PURPOSE:
 *   Report the first change in the sequence of original positions.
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
        int first = a.rows[i].position;
        int second = b.rows[i].position;
        if (first != second) {
            printf("Data row %d: %d -> %d\n", i + 1, first, second);
            return 1;
        }
    }
    puts("Same position order");
    return 0;
}
