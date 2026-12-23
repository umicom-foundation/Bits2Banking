/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/ordinal-day.h
 *
 * PURPOSE:
 *   Calculate a day number and a signed calendar difference for valid dates.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_ORDINAL_DAY_H
#define BTB_ORDINAL_DAY_H
#include "civil-day.h"
/* Supply dates checked by valid_day. Day one is January 1.
   The signed difference is end minus start in calendar days. */
int ordinal(struct date d);
long day_difference(struct date start, struct date end);
#endif
