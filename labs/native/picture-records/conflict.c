/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/conflict.c
 *
 * PURPOSE:
 *   Refuse to apply an old preview over a different caption.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "edit.h"
#include <stdio.h>

int main(void)
{
    struct Sheet sheet = { .items = {{12, "Door \"A\""}}, .count = 1 };
    struct Edit pending;
    if (propose(&sheet.items[0], "West door", &pending) != EDIT_OK) {
        return 1;
    }
    /* An independent correction arrives while the preview is open. */
    sheet.items[0] = (struct Picture){12, "Staff door"};
    enum EditResult result = apply_edit(&sheet, &pending);
    if (result == EDIT_CHANGED) {
        printf("Original: %s\n", pending.before.title);
        printf("Proposed: %s\n", pending.after.title);
        printf("Current:  %s\n", sheet.items[0].title);
        puts("Review again");
        return 0;
    }
    puts(result == EDIT_MISSING ? "Picture missing" : "Check the exercise");
    return 1;
}
