/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/score-pair.h
 *
 * PURPOSE:
 *   Declare the two fields and the checks shared by the growing array exercises.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_SCORE_PAIR_H
#define BTB_SCORE_PAIR_H

struct result {
    int position;
    int score;
};

int valid_pair(struct result row);
int read_pair(const char *text, struct result *row);
#endif
