/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/amend.h
 *
 * PURPOSE:
 *   Read a set of proposed score changes before applying any of them.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef SCORE_AMEND_H
#define SCORE_AMEND_H
#include "results.h"

int read_changes(const char *path, struct table *out);
int revise(struct table *current, const struct table *changes);
#endif
