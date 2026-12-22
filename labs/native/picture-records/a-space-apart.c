/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/a-space-apart.c
 *
 * PURPOSE:
 *   Locate a spacing difference without stripping the original text.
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
    if (!open_lines(&files, "approved-prints.csv", "spaced-lobby.csv")) return 1;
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
        if (state == ORIGINAL_ONLY || state == COPY_ONLY) {
            printf("Line %zu  Only in %s\n", line,
                   state == ORIGINAL_ONLY ? "original" : "copy");
            break;
        }
        if (state == PAIR_CHANGED) {
            const char *a = pair.original.text;
            const char *b = pair.copy.text;
            size_t col = changed_column(a, b);
            printf("Line %zu  Column %zu\n", line, col);
            printf("Original [%s]\nCopy     [%s]\n", a, b);
            if (col && b[col - 1] == ' ') puts("Space in the copy");
            break;
        }
    }
    if (!close_lines(&files)) return 1;
    return failed;
}
