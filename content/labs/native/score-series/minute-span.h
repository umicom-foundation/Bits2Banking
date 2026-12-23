/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/minute-span.h
 *
 * PURPOSE:
 *   Declare forward intervals shorter than a day and checked time pairs.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_MINUTE_SPAN_H
#define BTB_MINUTE_SPAN_H
struct interval { int start, end; };
/* The endpoints are validated minutes. Equal readings mean zero elapsed. */
int forward_minutes(struct interval pair);
int read_interval(const char *row, struct interval *out);
#endif
