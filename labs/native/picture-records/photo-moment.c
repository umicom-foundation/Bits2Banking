/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/photo-moment.c
 *
 * PURPOSE:
 *   Check both parts of a label and keep the caller’s text intact.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "photo-moment.h"
#include "camera-time.h"
#include <string.h>

const char *read_moment(const char *text, struct PhotoMoment *out)
{
    if (strlen(text) != 16 || text[10] != ' ') return "Use YYYY-MM-DD HH:MM";
    char date_text[11];
    memcpy(date_text, text, 10);
    date_text[10] = '\0';

    /* Parse into a draft so a bad time cannot change just the date. */
    struct PhotoMoment draft;
    enum DateReply day = read_date(date_text, &draft.date);
    if (day != DATE_OK) return date_reply(day);
    enum ClockReply clock = read_clock(text + 11, &draft.minute);
    if (clock != CLOCK_OK) return clock_reply(clock);
    *out = draft;
    return NULL;
}
