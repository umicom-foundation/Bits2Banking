/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/missing-from-pocket.c
 *
 * PURPOSE:
 *   Distinguish a missing photograph from a missing search result.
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
    if (load_album("pocket-guide.csv", &book, &line) != READ_OK) return 1;
    if (!locate_print(&book, 12, &view)) {
        release_album(&book);
        return 1;
    }
    visit(&visits, 12);
    printf("Before %d\n", on_screen(&visits));
    enum Pick r = open_choice(&desk, &menu, "2", &book, &visits, &view);
    puts(pick_message(r));
    printf("After %d  Visits %zu\n", on_screen(&visits), visits.count);
    release_album(&book);
    return 0;
}
