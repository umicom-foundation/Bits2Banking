/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/read-my-choice.c
 *
 * PURPOSE:
 *   Recover the exact bookmark from a menu without opening the picture.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "pick-result.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0};
    struct Results menu;
    if (load_shelf("visit-names.txt", &desk).result != SHELF_OK) return 1;
    if (find_labels(&desk, "east", AT_START, &menu) != SEARCHED) return 1;
    print_results(&menu);

    const struct NamedMark *card;
    enum Pick result = choose_label(&desk, &menu, "2", &card);
    if (result != PICKED) {
        puts(pick_message(result));
        return 1;
    }
    printf("Choice 2  %s  Photo %d\n", card->name, card->photo);
    return 0;
}
