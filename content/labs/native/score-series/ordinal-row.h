/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/ordinal-row.h
 *
 * PURPOSE:
 *   Store a date with its independently supplied day number.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_ORDINAL_ROW_H
#define BTB_ORDINAL_ROW_H
#include "civil-day.h"
#include <stddef.h>

enum { ROWS_MAX = 8 };
struct day_row { struct date date; int expected; };
struct day_list { struct day_row rows[ROWS_MAX]; size_t count; };

/* Parse and range-check an expectation. Later lessons calculate
   the actual day independently before comparing the two. */
int parse_row(const char *text, struct day_row *out);
size_t find_day(const struct day_list *list, struct date key);
int add_row(struct day_list *list, struct day_row row);
void show_row(const struct day_row *row);
#endif
