/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/move-result.h
 *
 * PURPOSE:
 *   Move a complete result by its displayed row number.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef MOVE_RESULT_H
#define MOVE_RESULT_H
#include "results.h"

int move_row(struct table *t, int from, int to);
#endif
