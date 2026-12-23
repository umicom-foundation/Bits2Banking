/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/sample-list.h
 *
 * PURPOSE:
 *   Let each exercise start with the same independently owned score list.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_SAMPLE_LIST_H
#define BTB_SAMPLE_LIST_H
#include "result-list.h"

/* Supply an empty list and a count from zero to seven. */
int sample(struct list *out, size_t count);
#endif
