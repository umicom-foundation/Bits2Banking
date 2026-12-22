/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/which-visit.c
 *
 * PURPOSE:
 *   Read the current selection after Back without moving the history cursor.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "photo-trail.h"
#include <stdio.h>

static void preview(const struct Trail *trail)
{
    int id = on_screen(trail);
    if (id == 0) {
        puts("Choose a photograph first");
        return;
    }
    printf("Would save %d\n", id);
}

int main(void)
{
    struct Trail trail = {0};
    preview(&trail);
    visit(&trail, 12);
    visit(&trail, 17);
    go_back(&trail);
    preview(&trail);
    if (go_forward(&trail))
        printf("Forward still shows %d\n", on_screen(&trail));
    return 0;
}
