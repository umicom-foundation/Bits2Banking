/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/browse-photo.h
 *
 * PURPOSE:
 *   Define a viewer command for a single loaded edition of the reception guide.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_BROWSE_PHOTO_H
#define BTB_BROWSE_PHOTO_H

#include "photo-trail.h"
#include "photo-mark.h"

enum BrowseResult { SHOWN, AT_EDGE, BAD_REQUEST, NOT_LISTED };

/* Supply a loaded guide and an initialised trail. Only SHOWN changes
   the trail and fills the photograph. Use a new trail for another guide. */
enum BrowseResult browse(const struct Album *guide, struct Trail *trail,
                         const char *request, struct PhotoMark *out);
const char *browse_message(enum BrowseResult result);

#endif
