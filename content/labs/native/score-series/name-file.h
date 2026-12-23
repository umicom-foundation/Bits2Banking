/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/name-file.h
 *
 * PURPOSE:
 *   Store up to four labels for the original version of the average listing.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_NAME_FILE_H
#define BTB_NAME_FILE_H
#include "line-names.h"

#define ORIGINAL_LISTING "average-before.txt"

/* Return 0 on success, 1 for invalid data and 2 for an I/O error.
   A bad physical row is numbered from one. Row zero means no row to report. */
int load_names(const char *path, size_t last, struct table *out, size_t *bad);
int write_names(const char *path, size_t last, const struct table *t);
int equal_names(const struct table *a, const struct table *b);
#endif
