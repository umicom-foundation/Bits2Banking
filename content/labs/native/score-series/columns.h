/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/columns.h
 *
 * PURPOSE:
 *   Declare the two-column CSV reader and the writer for valid score records.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef SCORE_COLUMNS_H
#define SCORE_COLUMNS_H

#include <stdio.h>
#include "results.h"

/* A record is one line with its line ending already removed.
   Only successful conversion may change the output. */
int csv_result(const char *line, struct result *out);
int write_csv(const struct table *t, FILE *out);

#endif
