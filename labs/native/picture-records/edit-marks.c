/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/edit-marks.c
 *
 * PURPOSE:
 *   Change a single bookmark without disturbing the names or order of the others.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "edit-marks.h"
#include <string.h>

enum Change rename_mark(struct Shelf *shelf, const char *from, const char *to)
{
    size_t i = position_of(shelf, from);
    if (i == shelf->count) return NO_SUCH_NAME;
    if (!usable_name(to)) return BAD_NAME;
    size_t other = position_of(shelf, to);
    if (other == i) return SAME_CHOICE;
    if (other < shelf->count) return NAME_TAKEN;
    /* The requested spelling may be a suffix of the current name. */
    memmove(shelf->card[i].name, to, strlen(to) + 1);
    return CHANGED;
}

enum Change move_mark(struct Shelf *shelf, const char *name, int photo)
{
    size_t i = position_of(shelf, name);
    if (i == shelf->count) return NO_SUCH_NAME;
    if (photo < 1 || photo > 999) return BAD_PHOTO_NUMBER;
    if (shelf->card[i].photo == photo) return SAME_CHOICE;
    shelf->card[i].photo = photo;
    return CHANGED;
}

enum Change take_mark(struct Shelf *shelf, const char *name)
{
    size_t i = position_of(shelf, name);
    if (i == shelf->count) return NO_SUCH_NAME;
    size_t following = shelf->count - i - 1;
    if (following)
        memmove(&shelf->card[i], &shelf->card[i + 1],
                following * sizeof shelf->card[0]);
    --shelf->count;
    shelf->card[shelf->count] = (struct NamedMark){0};
    return CHANGED;
}
