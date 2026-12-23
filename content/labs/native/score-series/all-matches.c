/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/all-matches.c
 *
 * PURPOSE:
 *   Keep all positions when more than one score is equal.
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
    struct table t;
    if (argc != 2 || load_csv(argv[1], &t))
        return 2;
    int positions[POSITIONS];
    int used = 0;
    for (int i = 0; i < t.count; ++i)
        if (t.rows[i].score == 72)
            positions[used++] = t.rows[i].position;
    for (int i = 0; i < used; ++i)
        printf("Position %d\n", positions[i]);
    printf("Matches: %d\n", used);
    return used == 0;
}
