/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/finder-session.h
 *
 * PURPOSE:
 *   Keep the last search and the pages visited by one reader together.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_FINDER_SESSION_H
#define BTB_FINDER_SESSION_H

#include "pick-result.h"

struct SearchDesk {
    struct Shelf desk;
    struct Results menu;
    struct Trail visits;
};

/* Begin with a zeroed session and a loaded shelf. Send one complete,
   nonempty request at a time. The caller owns the open album. */
void request_photo(struct SearchDesk *session, const struct Album *book,
                   const char *text);
void forget_menu(struct SearchDesk *session);

#endif
