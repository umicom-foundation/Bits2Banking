/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/paired-lines.c
 *
 * PURPOSE:
 *   Keep file ownership, paired reads and text positions consistent across the comparison exercises.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "paired-lines.h"
#include <string.h>

int open_lines(struct LineFiles *files, const char *original, const char *copy)
{
    FILE *a = fopen(original, "rb");
    if (!a) {
        fprintf(stderr, "Cannot open %s\n", original);
        return 0;
    }
    FILE *b = fopen(copy, "rb");
    if (!b) {
        fprintf(stderr, "Cannot open %s\n", copy);
        if (fclose(a) != 0) fputs("Original close error\n", stderr);
        return 0;
    }
    *files = (struct LineFiles){a, b};
    return 1;
}

int close_lines(struct LineFiles *files)
{
    /* Save both results so one error cannot prevent the second close. */
    int a = fclose(files->original);
    int b = fclose(files->copy);
    *files = (struct LineFiles){0};
    if (a || b) fputs("Close error\n", stderr);
    return !a && !b;
}

enum PairState next_lines(struct LineFiles *files, struct LinePair *pair)
{
    *pair = (struct LinePair){0};
    pair->left = read_row(files->original, &pair->original);
    pair->right = read_row(files->copy, &pair->copy);
    enum RowResult x = pair->left, y = pair->right;

    /* Inspect both statuses before using either buffer. A failed
       read on one side is never proof that the other is longer. */
    if ((x != ROW_OK && x != ROW_END) || (y != ROW_OK && y != ROW_END))
        return PAIR_PROBLEM;
    if (x == ROW_END && y == ROW_END) return PAIR_END;
    if (x == ROW_END) return COPY_ONLY;
    if (y == ROW_END) return ORIGINAL_ONLY;
    return strcmp(pair->original.text, pair->copy.text) == 0
           ? PAIR_SAME : PAIR_CHANGED;
}

size_t changed_column(const char *original, const char *copy)
{
    size_t i = 0;
    /* The first unmatched byte may be the zero ending the shorter
       string. Never continue after two equal terminators. */
    while (original[i] && original[i] == copy[i]) ++i;
    return original[i] == copy[i] ? 0 : i + 1;
}
