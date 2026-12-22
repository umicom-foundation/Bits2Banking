/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/paired-lines.h
 *
 * PURPOSE:
 *   Read two complete short lines and describe each possible result.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_PAIRED_LINES_H
#define BTB_PAIRED_LINES_H

#include "row.h"

struct LineFiles {
    FILE *original;
    FILE *copy;
};

enum PairState {
    PAIR_SAME, PAIR_CHANGED, ORIGINAL_ONLY, COPY_ONLY, PAIR_END, PAIR_PROBLEM
};

struct LinePair {
    struct Row original;
    struct Row copy;
    enum RowResult left;
    enum RowResult right;
};

/* Start with an unused pair. The caller closes a successful pair once. */
int open_lines(struct LineFiles *files, const char *original, const char *copy);
int close_lines(struct LineFiles *files);
enum PairState next_lines(struct LineFiles *files, struct LinePair *pair);

/* Return a one-based position, or zero when two complete lines agree. */
size_t changed_column(const char *original, const char *copy);

#endif
