/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/query-list.h
 *
 * PURPOSE:
 *   Share one search loop between file and keyboard input.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_QUERY_LIST_H
#define BTB_QUERY_LIST_H
#include "line-names.h"
#include <stdio.h>

/* The caller opens and closes both streams. Return 2 for an I/O failure. */
int report_matches(FILE *in, FILE *out, const struct table *names);
#endif
