/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/out-of-step.c
 *
 * PURPOSE:
 *   Report unequal positions without claiming that all later photographs changed.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "paired-lines.h"
#include <stdio.h>

int main(void)
{
    struct LineFiles files;
    if (!open_lines(&files, "approved-prints.csv", "pause-before-lift.txt")) return 1;
    int failed = 0;
    for (size_t line = 1; ; ++line) {
        struct LinePair pair;
        enum PairState state = next_lines(&files, &pair);
        if (state == PAIR_END) break;
        if (state == PAIR_PROBLEM) {
            printf("Check input at line %zu\n", line);
            failed = 1;
            break;
        }
        if (state == PAIR_SAME) continue;
        printf("%zu  ", line);
        if (state == ORIGINAL_ONLY) puts("Original only");
        else if (state == COPY_ONLY) puts("Copy only");
        else printf("[%s]  [%s]\n", pair.original.text, pair.copy.text);
    }
    if (!close_lines(&files)) return 1;
    return failed;
}
