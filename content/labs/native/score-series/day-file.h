/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/day-file.h
 *
 * PURPOSE:
 *   Read a set of date checks and report a rejected physical row.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_DAY_FILE_H
#define BTB_DAY_FILE_H
#include "ordinal-row.h"

/* Status 0 means success, 1 means invalid data, 2 means an I/O error.
   A zero bad row means there was no specific physical row to report. */
int read_days(const char *path, struct day_list *out, size_t *bad);
#endif
