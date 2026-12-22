/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/edge-buttons.c
 *
 * PURPOSE:
 *   Use the result of moving the cursor to recognise the ends of a history.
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

int main(void)
{
    struct Trail t = {0};
    visit(&t, 12);
    visit(&t, 30);
    const char clicks[] = "fbbf";
    for (size_t i = 0; clicks[i]; ++i) {
        int moved = clicks[i] == 'b' ? go_back(&t) : go_forward(&t);
        printf("%c  %s  %d\n", clicks[i],
               moved ? "Moved" : "Stayed", on_screen(&t));
    }
    return 0;
}
