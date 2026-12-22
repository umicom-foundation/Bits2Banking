/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/paired-read-results.c
 *
 * PURPOSE:
 *   Use a named result to separate matching lines, changed text, endings and input problems.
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
    if (!open_lines(&files, "approved-prints.csv", "short-lobby.csv")) return 1;
    int failed = 0;
    for (size_t line = 1; ; ++line) {
        struct LinePair pair;
        enum PairState state = next_lines(&files, &pair);
        if (state == PAIR_END) break;
        if (state == PAIR_SAME) printf("%zu  Same\n", line);
        if (state == PAIR_CHANGED) printf("%zu  Changed\n", line);
        if (state == ORIGINAL_ONLY) printf("%zu  Original only\n", line);
        if (state == COPY_ONLY) printf("%zu  Copy only\n", line);
        if (state == PAIR_PROBLEM) {
            printf("Check input at line %zu\n", line);
            failed = 1;
            break;
        }
    }
    if (!close_lines(&files)) return 1;
    return failed;
}
