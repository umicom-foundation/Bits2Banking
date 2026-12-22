/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/card-moved.c
 *
 * PURPOSE:
 *   Choose the correct result after removing an earlier card.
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

int main(void)
{
    struct Shelf desk = {0};
    struct Results menu;
    if (load_shelf("visit-names.txt", &desk).result != SHELF_OK) return 1;
    if (find_labels(&desk, "east", AT_START, &menu) != SEARCHED) return 1;
    size_t before = position_of(&desk, "east lobby");
    if (take_mark(&desk, "north lift") != CHANGED) return 1;
    printf("Desk position %zu to %zu\n", before, position_of(&desk, "east lobby"));
    const struct NamedMark *card;
    enum Pick r = choose_label(&desk, &menu, "2", &card);
    if (r != PICKED) {
        puts(pick_message(r));
        return 1;
    }
    printf("%s=%d\n", card->name, card->photo);
    return 0;
}
