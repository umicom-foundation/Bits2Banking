/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/shelf-view.c
 *
 * PURPOSE:
 *   Add to recent visits only after resolving both the label and its photograph.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "shelf-view.h"
#include <stdio.h>

enum Opening open_named(const struct Shelf *s, const struct Album *book,
                        struct Trail *trail, const char *name,
                        struct PhotoMark *out)
{
    size_t i = position_of(s, name);
    if (i == s->count) return UNKNOWN_NAME;
    int photo = s->card[i].photo;
    if (!locate_print(book, photo, out)) return MISSING_PICTURE;
    visit(trail, photo);
    return OPENED_NAME;
}

void list_marks(const struct Shelf *s)
{
    if (!s->count) puts("No bookmarks");
    for (size_t i = 0; i < s->count; ++i)
        printf("%s=%d\n", s->card[i].name, s->card[i].photo);
}

const char *open_message(enum Opening result)
{
    switch (result) {
    case OPENED_NAME:     return "Opened";
    case UNKNOWN_NAME:    return "Unknown name";
    case MISSING_PICTURE: return "Photo missing";
    }
    return "Check the guide";
}
