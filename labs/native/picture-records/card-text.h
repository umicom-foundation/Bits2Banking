/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/card-text.h
 *
 * PURPOSE:
 *   Define the single line shared by a keyboard entry and a saved bookmark.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_CARD_TEXT_H
#define BTB_CARD_TEXT_H

#include "named-marks.h"

/* One line is name=number, without a newline. */
enum Change accept_card(struct Shelf *s, const char *text);

#endif
