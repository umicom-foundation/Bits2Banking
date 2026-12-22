/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/undo.c
 *
 * PURPOSE:
 *   Build an inverse edit and check it before restoring the original.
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
    struct Sheet sheet = { .items = {{12, "Staff door"}}, .count = 1 };
    struct Edit forward;
    if (propose(&sheet.items[0], "Staff gate", &forward) != EDIT_OK ||
        apply_edit(&sheet, &forward) != EDIT_OK) {
        return 1;
    }
    printf("Accepted: %s\n", sheet.items[0].title);

    /* The return journey must start at the accepted caption. */
    struct Edit back = {forward.after, forward.before};
    if (apply_edit(&sheet, &back) != EDIT_OK) {
        puts("Cannot undo this version");
        return 1;
    }
    printf("Restored: %s\n", sheet.items[0].title);
    return 0;
}
