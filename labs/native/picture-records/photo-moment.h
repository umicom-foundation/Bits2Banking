/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/photo-moment.h
 *
 * PURPOSE:
 *   Keep a calendar day and its minute reading together when checking a camera label.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_PHOTO_MOMENT_H
#define BTB_PHOTO_MOMENT_H

#include "photo-date.h"

struct PhotoMoment {
    struct PhotoDate date;
    int minute;
};

/* Return NULL for success, otherwise a borrowed message.
   Only a complete, valid label can replace the caller's value. */
const char *read_moment(const char *text, struct PhotoMoment *out);

#endif
