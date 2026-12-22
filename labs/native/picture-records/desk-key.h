/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/desk-key.h
 *
 * PURPOSE:
 *   Define one search key that fits the title space of a picture record.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_DESK_KEY_H
#define BTB_DESK_KEY_H

#include "record.h"

struct DeskKey {
    char text[sizeof ((struct Picture *)0)->title];
};

/* Supply a terminated request. A refusal leaves the previous key intact. */
int desk_key(const char *text, struct DeskKey *out);

#endif
