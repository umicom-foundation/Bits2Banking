/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/move-one-mark.c
 *
 * PURPOSE:
 *   Change a single photo reference after checking that the new picture exists.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "edit-marks.h"
#include "album-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf s = {0};
    struct Album guide = {0};
    size_t line;
    if (add_mark(&s, "arrival", 12) != CHANGED ||
        add_mark(&s, "pickup", 12) != CHANGED) return 1;
    if (load_album("revised.csv", &guide, &line) != READ_OK) {
        puts("Check revised.csv");
        return 1;
    }
    int choices[] = {999, 21};
    for (size_t i = 0; i < 2; ++i) {
        int id = choices[i];
        if (album_find(&guide, id))
            puts(change_message(move_mark(&s, "arrival", id)));
        else
            puts("Photo missing");
        printf("arrival %d  pickup %d\n", s.card[0].photo, s.card[1].photo);
    }
    release_album(&guide);
    return 0;
}
