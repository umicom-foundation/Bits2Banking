/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/parse-day.h
 *
 * PURPOSE:
 *   Read a fixed-width calendar date without modifying the destination on failure.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_PARSE_DAY_H
#define BTB_PARSE_DAY_H
#include "civil-day.h"
int parse_day(const char *text, struct date *out);
#endif
