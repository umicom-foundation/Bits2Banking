/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/which-input.c
 *
 * PURPOSE:
 *   Report a rejected line separately from a read error on either stream.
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

static void report_input(const char *name, size_t line, enum RowResult result)
{
    if (result == ROW_INVALID)
        printf("%s  Line %zu  Check length or characters\n", name, line);
    if (result == ROW_ERROR)
        printf("%s  Line %zu  Read error\n", name, line);
}

int main(void)
{
    const char *original = "approved-prints.csv";
    const char *copy = "long-entrance.txt";
    struct LineFiles files;
    if (!open_lines(&files, original, copy)) return 1;
    int failed = 0;
    for (size_t line = 1; ; ++line) {
        struct LinePair pair;
        enum PairState state = next_lines(&files, &pair);
        if (state == PAIR_END) break;
        if (state == PAIR_PROBLEM) {
            report_input(original, line, pair.left);
            report_input(copy, line, pair.right);
            failed = 1;
            break;
        }
    }
    if (!close_lines(&files)) return 1;
    if (!failed) puts("Both inputs readable");
    return failed;
}
