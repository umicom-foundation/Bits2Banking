/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/shelf-view.h
 *
 * PURPOSE:
 *   Show the names on a shelf and reopen a chosen picture in the current guide.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_SHELF_VIEW_H
#define BTB_SHELF_VIEW_H

#include "named-marks.h"
#include "photo-trail.h"
#include "photo-mark.h"

/* The shelf, guide and recent visits describe one reception collection. */
enum Opening { OPENED_NAME, UNKNOWN_NAME, MISSING_PICTURE };

enum Opening open_named(const struct Shelf *s, const struct Album *book,
                        struct Trail *trail, const char *name,
                        struct PhotoMark *out);
void list_marks(const struct Shelf *s);
const char *open_message(enum Opening result);

#endif
