/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/score-output.h
 *
 * PURPOSE:
 *   Save a table to a new file and check every position and score in order.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef SCORE_OUTPUT_H
#define SCORE_OUTPUT_H
#include "results.h"

int same_order(const struct table *a, const struct table *b);
int save_checked(const struct table *t, const char *path);
#endif
