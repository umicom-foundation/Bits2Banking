/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/photo-date.h
 *
 * PURPOSE:
 *   Describe a calendar date and the possible reasons a note cannot be read.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_PHOTO_DATE_H
#define BTB_PHOTO_DATE_H

struct PhotoDate {
    int year, month, day;
};

enum DateReply { DATE_OK, DATE_SHAPE, DATE_YEAR, DATE_MONTH, DATE_DAY };

/* Supply a complete C string. Only a valid day replaces the output. */
enum DateReply read_date(const char *s, struct PhotoDate *out);
const char *date_reply(enum DateReply r);

/* Compare checked dates without consulting a clock or time zone. */
int date_order(struct PhotoDate a, struct PhotoDate b);

/* Use only dates accepted by read_date. January 1 starts at one
   within a year. The calendar count begins on January 1 of year 1. */
int day_in_year(struct PhotoDate d);
long calendar_number(struct PhotoDate d);

#endif
