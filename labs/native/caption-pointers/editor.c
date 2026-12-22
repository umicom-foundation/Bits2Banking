/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/caption-pointers/editor.c
 *
 * PURPOSE:
 *   Look up a picture and copy a checked caption without exposing a partial edit.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "editor.h"
#include <string.h>

struct Picture *find_picture(struct Picture *pictures, size_t count, int id)
{
    for (size_t i = 0; i < count; ++i) {
        if (pictures[i].id == id) {
            return &pictures[i];
        }
    }
    return NULL;
}

int set_caption(struct Picture *picture, const char *text)
{
    if (picture == NULL || text == NULL) {
        return 0;
    }
    size_t length = strlen(text);
    if (length == 0 || length >= sizeof picture->caption) {
        return 0;
    }
    /* A proposed title can be a suffix of the current one. */
    memmove(picture->caption, text, length + 1);
    return 1;
}
