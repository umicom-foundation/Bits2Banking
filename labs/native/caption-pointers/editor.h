/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/caption-pointers/editor.h
 *
 * PURPOSE:
 *   Describe the borrowed picture and the limits on a proposed edit.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_CAPTION_EDITOR_H
#define BTB_CAPTION_EDITOR_H

#include <stddef.h>

struct Picture {
    int id;
    char caption[12];
};

/* Supply count live elements. A match belongs to the caller's array. */
struct Picture *find_picture(struct Picture *pictures, size_t count, int id);

/* Provide terminated text. A rejected edit leaves the picture intact. */
int set_caption(struct Picture *picture, const char *text);

#endif
