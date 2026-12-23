/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/utc-minute.h
 *
 * PURPOSE:
 *   Represent a UTC minute and its day relative to the supplied local date.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_UTC_MINUTE_H
#define BTB_UTC_MINUTE_H
struct utc_time { int shift, minute; };
int as_utc(int local, int offset, struct utc_time *out);
int utc_position(struct utc_time t);
/* The teaching format is HH:MM followed by a known signed HH:MM offset. */
int read_offset_time(const char *text, struct utc_time *out);
#endif
