/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/history.c
 *
 * PURPOSE:
 *   Remember which direction is available and replace an abandoned edit.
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

struct History { struct Edit last; int applied; };

static int move(struct Sheet *s, struct History *h, int forward)
{
    if (forward == h->applied) {
        return 0;
    }
    struct Edit back = {h->last.after, h->last.before};
    if (apply_edit(s, forward ? &h->last : &back) != EDIT_OK) {
        return 0;
    }
    h->applied = forward;
    return 1;
}

int main(void)
{
    struct Sheet sheet = { .items = {{12, "Staff door"}}, .count = 1 };
    struct History history;
    struct Edit edit;
    if (propose(&sheet.items[0], "Staff gate", &edit) != EDIT_OK ||
        apply_edit(&sheet, &edit) != EDIT_OK) {
        return 1;
    }
    history = (struct History){edit, 1};
    if (!move(&sheet, &history, 0)) return 1;
    printf("Undo: %s\n", sheet.items[0].title);
    if (!move(&sheet, &history, 1)) return 1;
    printf("Redo: %s\n", sheet.items[0].title);
    if (!move(&sheet, &history, 0)) return 1;

    /* Replace the abandoned route only after the new edit succeeds. */
    if (propose(&sheet.items[0], "Staff only", &edit) != EDIT_OK ||
        apply_edit(&sheet, &edit) != EDIT_OK) {
        return 1;
    }
    history = (struct History){edit, 1};
    if (move(&sheet, &history, 1)) return 1;
    printf("No redo: %s\n", sheet.items[0].title);
    return 0;
}
