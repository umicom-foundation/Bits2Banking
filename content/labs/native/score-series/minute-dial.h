/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/minute-dial.h
 *
 * PURPOSE:
 *   Share one checked representation for a minute within a day.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_MINUTE_DIAL_H
#define BTB_MINUTE_DIAL_H
enum { PER_HOUR = 60, PER_DAY = 24 * PER_HOUR };
/* On success the result is in [0, PER_DAY). Failure preserves *out. */
int read_minute(const char *text, int *out);
#endif
