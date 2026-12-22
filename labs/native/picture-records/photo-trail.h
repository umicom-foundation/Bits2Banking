/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/photo-trail.h
 *
 * PURPOSE:
 *   Keep the four most recent visits and a position in one reception guide.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_PHOTO_TRAIL_H
#define BTB_PHOTO_TRAIL_H

#include <stddef.h>

enum { TRAIL_LIMIT = 4 };
struct Trail {
    int photo[TRAIL_LIMIT];
    size_t count;
    size_t current;
};

/* Begin with {0}. A guide uses positive IDs, so zero means no visit. */
int on_screen(const struct Trail *trail);
int go_back(struct Trail *trail);
int go_forward(struct Trail *trail);
/* Supply a valid photograph number from the same collection. */
void visit(struct Trail *trail, int id);

#endif
