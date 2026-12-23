/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/compare-files.c
 *
 * PURPOSE:
 *   Validate both complete inputs before reporting moved or changed scores.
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
    if (argc != 3) {
        fputs("Supply two file names\n", stderr);
        return 2;
    }
    struct table a, b;
    if (load_scores(argv[1], &a) || load_scores(argv[2], &b)) {
        puts("Cannot compare inputs");
        return 2;
    }
    int moves = 0, edits = 0;
    for (int i = 0; i < a.count; ++i) {
        struct result old = a.rows[i];
        int j = index_of(&b, old.position);
        if (j < 0)
            return 2;
        moves += i != j;
        edits += old.score != b.rows[j].score;
    }
    printf("Moved: %d  Changed: %d\n", moves, edits);
    return moves || edits;
}
