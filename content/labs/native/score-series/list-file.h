/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/list-file.h
 *
 * PURPOSE:
 *   Read, compare and save a variable number of score records.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_LIST_FILE_H
#define BTB_LIST_FILE_H
#include "result-list.h"

/* Use an initialised destination. Return zero for success, one for
   rejected input or disagreement, two for a file or storage error. */
int load_results(const char *path, struct list *out);
int save_results(const char *path, const struct list *list);
int same_results(const struct list *a, const struct list *b);
#endif
