/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/one-candidate.c
 *
 * PURPOSE:
 *   Decide when a result may change the current photograph.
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
    if (load_shelf("one-entrance.txt", &desk).result != SHELF_OK) return 1;
    if (find_labels(&desk, "east", AT_START, &menu) != SEARCHED) return 1;
    struct Album book = {0};
    struct Trail visits = {0};
    struct PhotoMark view;
    size_t line;
    if (load_album("revised.csv", &book, &line) != READ_OK) return 1;
    visit(&visits, 8);
    print_results(&menu);
    printf("Still showing %d\n", on_screen(&visits));

    enum Pick r = open_choice(&desk, &menu, "1", &book, &visits, &view);
    if (r == PICKED) printf("After choosing: %d\n", on_screen(&visits));
    else puts(pick_message(r));
    release_album(&book);
    return r == PICKED ? 0 : 1;
}
