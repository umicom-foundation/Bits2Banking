/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/utc-report.h
 *
 * PURPOSE:
 *   Describe a short file of times in input order.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_UTC_REPORT_H
#define BTB_UTC_REPORT_H
#include "utc-minute.h"
#include <stddef.h>

enum { TIME_LIMIT = 3, TIME_WIDTH = 13 };
struct time_report { struct utc_time times[TIME_LIMIT]; size_t count; };
int format_time(struct utc_time t, char row[TIME_WIDTH]);
/* Status 1 reports bad or extra content. Status 2 reports a stream error. */
int load_times(const char *path, struct time_report *out);
int create_times(const char *path, const struct time_report *report);
int check_times(const char *path, const struct time_report *report);
#endif
