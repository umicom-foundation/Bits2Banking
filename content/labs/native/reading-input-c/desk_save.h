/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/desk_save.h
 *
 * PURPOSE:
 *   Report the outcome of saving a new visitor file without replacing an earlier one.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef VISITOR_DESK_SAVE_H
#define VISITOR_DESK_SAVE_H

#include "desk.h"

enum SaveResult { SAVED_NEW, INVALID_LIST, CANNOT_CREATE, INCOMPLETE_FILE };

/* Use a distinct ordinary filename in the practice directory.
   Names must fit the desk and stay on one line of a text stream. */
enum SaveResult save_new_list(const char *filename, const struct Desk *desk);

#endif
