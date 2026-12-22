/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/desk-command.h
 *
 * PURPOSE:
 *   Handle a single request in a reception photograph viewer without owning the guide.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_DESK_COMMAND_H
#define BTB_DESK_COMMAND_H

#include "shelf-view.h"

/* The caller handles complete lines, file operations and the end of input. */
void desk_command(const struct Album *book, struct Shelf *s,
                  struct Trail *trail, const char *text);

#endif
