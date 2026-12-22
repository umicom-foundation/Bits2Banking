/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/compare-lines.c
 *
 * PURPOSE:
 *   Report the first difference and distinguish it from a failed comparison.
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

static void issue(const char *file, size_t line, enum RowResult r)
{
    if (r == ROW_ERROR || r == ROW_INVALID)
        fprintf(stderr, "%s  Line %zu  %s\n", file, line,
                r == ROW_ERROR ? "Read error" : "Check length or characters");
}

int main(int argc, char **argv)
{
    if (argc != 3) {
        fputs("Give an original filename and a copy filename\n", stderr);
        return 2;
    }
    struct LineFiles files;
    if (!open_lines(&files, argv[1], argv[2])) return 2;

    int result = 0;
    for (size_t line = 1; ; ++line) {
        struct LinePair pair;
        enum PairState state = next_lines(&files, &pair);
        if (state == PAIR_END) break;
        if (state == PAIR_PROBLEM) {
            issue(argv[1], line, pair.left);
            issue(argv[2], line, pair.right);
            result = 2;
            break;
        }
        if (state == PAIR_SAME) continue;

        result = 1;
        if (state == PAIR_CHANGED) {
            const char *a = pair.original.text;
            const char *b = pair.copy.text;
            printf("Line %zu  Column %zu\n", line, changed_column(a, b));
            printf("%s  [%s]\n%s  [%s]\n", argv[1], a, argv[2], b);
        } else {
            int left = state == ORIGINAL_ONLY;
            printf("Line %zu  Only in %s  [%s]\n", line,
                   left ? argv[1] : argv[2],
                   left ? pair.original.text : pair.copy.text);
        }
        break;
    }
    if (!close_lines(&files)) return 2;
    if (result == 0) puts("Same lines");
    return result;
}
