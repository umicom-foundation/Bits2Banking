/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/dataset.h
 *
 * PURPOSE:
 *   Define when a score file may replace a previously accepted table.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef SCORE_DATASET_H
#define SCORE_DATASET_H

#include "results.h"

/* Return 0 on success, 1 for invalid data and 2 for a file error.
   Leave the caller's table unchanged on either failure. */
int load_scores(const char *path, struct table *out);

#endif
