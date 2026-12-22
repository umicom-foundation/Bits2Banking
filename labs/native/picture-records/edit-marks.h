/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/edit-marks.h
 *
 * PURPOSE:
 *   Offer distinct operations for changing a name, moving a bookmark and taking a card out.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_EDIT_MARKS_H
#define BTB_EDIT_MARKS_H

#include "named-marks.h"

/* Look up the name again after every change. Card positions can move. */
enum Change rename_mark(struct Shelf *shelf, const char *from, const char *to);
enum Change move_mark(struct Shelf *shelf, const char *name, int photo);
enum Change take_mark(struct Shelf *shelf, const char *name);

#endif
