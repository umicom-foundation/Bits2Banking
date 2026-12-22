/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/open-the-answer.c
 *
 * PURPOSE:
 *   Follow a choice through its bookmark to the current page.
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
    if (find_labels(&desk, "east", AT_START, &menu) != SEARCHED) return 1;
    struct Album book = {0};
    struct Trail visits = {0};
    struct PhotoMark view;
    size_t line;
    if (load_album("revised.csv", &book, &line) != READ_OK) return 1;
    enum Pick r = open_choice(&desk, &menu, "2", &book, &visits, &view);
    if (r == PICKED) {
        printf("Photo %d\n", on_screen(&visits));
        printf("Page %zu  %s\n", view.page, view.photo.title);
    } else {
        puts(pick_message(r));
    }
    release_album(&book);
    return r == PICKED ? 0 : 1;
}
