/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/search-and-back.c
 *
 * PURPOSE:
 *   Show why viewing suggestions and visiting a photograph are separate actions.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "pick-result.h"
#include "album-file.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0};
    struct Results menu;
    if (load_shelf("visit-names.txt", &desk).result != SHELF_OK) return 1;

    struct Album book = {0};
    struct Trail visits = {0};
    struct PhotoMark view;
    size_t line;
    if (load_album("revised.csv", &book, &line) != READ_OK) return 1;
    visit(&visits, 12);
    visit(&visits, 17);
    go_back(&visits);
    if (find_labels(&desk, "east", AT_START, &menu) != SEARCHED) {
        release_album(&book);
        return 1;
    }
    if (go_forward(&visits)) printf("Forward %d\n", on_screen(&visits));
    go_back(&visits);
    enum Pick r = open_choice(&desk, &menu, "2", &book, &visits, &view);
    if (r == PICKED) {
        printf("Now %d\n", on_screen(&visits));
        if (!go_forward(&visits)) puts("No forward visit");
    }
    release_album(&book);
    return r == PICKED ? 0 : 1;
}
