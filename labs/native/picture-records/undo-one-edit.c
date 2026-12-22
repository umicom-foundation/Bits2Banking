/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/undo-one-edit.c
 *
 * PURPOSE:
 *   Keep a copy before editing and offer Undo only after a successful change.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "edit-marks.h"
#include <stdio.h>

int main(void)
{
    struct Shelf current = {0}, previous = {0};
    if (add_mark(&current, "arrival", 12) != CHANGED ||
        add_mark(&current, "east", 8) != CHANGED) return 1;
    int can_undo = 0;
    const char *from[] = {"arrival", "east"};
    for (size_t i = 0; i < 2; ++i) {
        struct Shelf before = current;
        enum Change r = rename_mark(&current, from[i], "west");
        if (r == CHANGED) {
            previous = before;
            can_undo = 1;
        }
        printf("%s  %s  %s\n", change_message(r),
               current.card[0].name, current.card[1].name);
    }
    if (can_undo) {
        current = previous;
        can_undo = 0;
        printf("Restored  %s  %s\n", current.card[0].name, current.card[1].name);
    }
    if (!can_undo) puts("Nothing more to undo");
    return 0;
}
