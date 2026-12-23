/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/results.h
 *
 * PURPOSE:
 *   Declare the score record and the shared checks used by the collection exercises.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef SCORE_RESULTS_H
#define SCORE_RESULTS_H

struct result {
    int position;
    int score;
};

enum { POSITIONS = 3 };
struct table {
    int count;
    struct result rows[POSITIONS];
};

int accept(const char *line, struct result *out);
int index_of(const struct table *t, int position);
int append(struct table *t, struct result row);

#endif
