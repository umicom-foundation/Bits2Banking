/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/named-marks.c
 *
 * PURPOSE:
 *   Check the complete name before copying it into the next available card.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "named-marks.h"
#include <string.h>

int usable_name(const char *name)
{
    if (!name[0] || name[0] == ' ') return 0;
    size_t n = 0;
    while (name[n]) {
        if (n == NAME_LIMIT) return 0;
        char c = name[n];
        if (c == ' ') {
            if (name[n + 1] == ' ') return 0;
        } else if (!strchr("abcdefghijklmnopqrstuvwxyz0123456789", c)) {
            return 0;
        }
        ++n;
    }
    return name[n - 1] != ' ';
}

size_t position_of(const struct Shelf *shelf, const char *name)
{
    for (size_t i = 0; i < shelf->count; ++i)
        if (strcmp(shelf->card[i].name, name) == 0) return i;
    return shelf->count;
}

enum Change add_mark(struct Shelf *shelf, const char *name, int photo)
{
    if (!usable_name(name)) return BAD_NAME;
    if (photo < 1 || photo > 999) return BAD_PHOTO_NUMBER;
    if (position_of(shelf, name) < shelf->count) return NAME_TAKEN;
    if (shelf->count == MARK_LIMIT) return NO_PLACE;

    /* The caller may reuse its input buffer immediately after this call. */
    struct NamedMark item = {0};
    memcpy(item.name, name, strlen(name) + 1);
    item.photo = photo;
    shelf->card[shelf->count++] = item;
    return CHANGED;
}

const char *change_message(enum Change result)
{
    switch (result) {
    case CHANGED:          return "Done";
    case BAD_NAME:         return "Check the name";
    case BAD_PHOTO_NUMBER: return "Check the number";
    case NAME_TAKEN:       return "Name already used";
    case NO_PLACE:         return "Four places in use";
    case NO_SUCH_NAME:     return "Name not found";
    case BAD_LINE:         return "Check line length or characters";
    case SAME_CHOICE:      return "Already set";
    }
    return "Check the request";
}
