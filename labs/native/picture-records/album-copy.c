/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/album-copy.c
 *
 * PURPOSE:
 *   Build an independent draft before accepting any of a group of new records.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "album-copy.h"

int copy_album(const struct Album *source, struct Album *target)
{
    struct Album copy = {0};
    for (size_t i = 0; i < source->count; ++i) {
        if (insert_photo(&copy, copy.count, source->items[i]) != ADDED) {
            release_album(&copy);
            return 0;
        }
    }
    release_album(target);
    *target = copy;  /* Hand over the block, not a second claim on it. */
    return 1;
}

enum Addition add_group(struct Album *book, const struct Album *incoming,
                        int *problem_id)
{
    struct Album draft = {0};
    *problem_id = 0;
    if (!copy_album(book, &draft)) return NO_ROOM;
    for (size_t i = 0; i < incoming->count; ++i) {
        struct Picture photo = incoming->items[i];
        enum Addition result = insert_photo(&draft, draft.count, photo);
        if (result != ADDED) {
            *problem_id = photo.id;
            release_album(&draft);
            return result;
        }
    }
    /* The current book stays available until the last addition succeeds. */
    release_album(book);
    *book = draft;
    return ADDED;
}
