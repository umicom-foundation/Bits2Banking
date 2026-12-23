/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/find-score.c
 *
 * PURPOSE:
 *   Use separate exit statuses for a match, no match and a failed search.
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
    if (argc != 2 || load_csv(argv[1], &t)) {
        fputs("Cannot search\n", stderr);
        return 2;
    }
    for (int i = 0; i < t.count; ++i)
        if (t.rows[i].score == 100) {
            printf("Found at position %d\n", t.rows[i].position);
            return 0;
        }
    puts("No score of 100");
    return 1;
}
