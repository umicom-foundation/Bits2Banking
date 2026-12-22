/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/different-pair.c
 *
 * PURPOSE:
 *   Refuse an old choice when its name or number no longer agrees with the current card.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "edit-marks.h"
#include "pick-result.h"
#include "shelf-file.h"
#include <stdio.h>

static void check(const struct Shelf *desk, const struct Results *menu)
{
    const struct NamedMark *card;
    puts(pick_message(choose_label(desk, menu, "2", &card)));
}

int main(void)
{
    struct Shelf desk = {0};
    struct Results menu;
    if (load_shelf("visit-names.txt", &desk).result != SHELF_OK) return 1;
    if (find_labels(&desk, "east", AT_START, &menu) != SEARCHED) return 1;
    struct Shelf renamed = desk;
    struct Shelf moved = desk;
    if (rename_mark(&renamed, "east lobby", "foyer") != CHANGED) return 1;
    if (move_mark(&moved, "east lobby", 8) != CHANGED) return 1;
    check(&renamed, &menu);
    check(&moved, &menu);
    check(&desk, &menu);
    return 0;
}
