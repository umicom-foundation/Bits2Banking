/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/refresh.h
 *
 * PURPOSE:
 *   Describe the two checks used before replacing the visitor list in a window.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef VISITOR_REFRESH_H
#define VISITOR_REFRESH_H

#include "desk.h"

/* The desk reader checks the file format and quantities first.
   A nonzero result identifies the first name line unsuitable for GTK. */
size_t invalid_name_line(const struct Desk *draft);
int refresh_desk(const char *path, struct Desk *current);

#endif
