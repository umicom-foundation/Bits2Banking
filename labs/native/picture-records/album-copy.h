/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/album-copy.h
 *
 * PURPOSE:
 *   Declare independent copy and grouped addition operations for validated albums.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_ALBUM_COPY_H
#define BTB_ALBUM_COPY_H

#include "album.h"

/* Use distinct, initialised albums with no shared allocation.
   A refusal leaves the destination exactly as it was. */
int copy_album(const struct Album *source, struct Album *target);
enum Addition add_group(struct Album *book, const struct Album *incoming,
                        int *problem_id);

#endif
