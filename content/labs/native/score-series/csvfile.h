/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/csvfile.h
 *
 * PURPOSE:
 *   Describe complete CSV file validation with distinct data and file errors.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef SCORE_CSVFILE_H
#define SCORE_CSVFILE_H

#include "columns.h"

/* Return 0 for success, 1 for invalid input, 2 for a file error. */
int load_csv(const char *path, struct table *out);

#endif
