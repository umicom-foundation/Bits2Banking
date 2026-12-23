/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/civil-day.h
 *
 * PURPOSE:
 *   Declare the supported date range and calendar operations for the exercises.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_CIVIL_DAY_H
#define BTB_CIVIL_DAY_H
struct date { int year, month, day; };
int is_leap(int year);
int month_days(int year, int month);
int valid_day(struct date d);
/* Compare two already validated dates. */
int day_order(struct date a, struct date b);
#endif
