/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/missing-word.c
 *
 * PURPOSE:
 *   Compare a rejected draft with the complete seven-word list after a manual correction.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "additions.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 2)
        return 2;
    struct selection words = {0};
    struct report r = load_words(argv[1], &words);
    if (r.problem == READY) {
        puts("All seven present");
        return 0;
    }
    if (r.problem != REPEATED)
        return 2;
    printf("Duplicate on line %zu\n", r.line);
    /* A line number is useful for correction only when the
       reference is in the same order as the practice file. */
    if (load_words("added.txt", &words).problem != READY ||
        r.line == 0 || r.line > words.count)
        return 2;
    printf("Reference here: %s\n", c11[words.index[r.line - 1]]);
    return 1;
}
