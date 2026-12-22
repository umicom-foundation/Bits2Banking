/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/only-this-guide.c
 *
 * PURPOSE:
 *   Filter the menu in place while keeping the original list intact.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "album-file.h"
#include "result-order.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0};
    struct Results menu;
    if (load_shelf("lift-names.txt", &desk).result != SHELF_OK) return 1;
    if (find_labels(&desk, "lift", ANYWHERE, &menu) != SEARCHED) return 1;
    struct Album pocket = {0};
    size_t line;
    if (load_album("pocket-guide.csv", &pocket, &line) != READ_OK) return 1;
    printf("Missing %zu\n", available_only(&menu, &pocket));
    print_results(&menu);
    printf("Bookmarks %zu\n", desk.count);
    release_album(&pocket);
    return 0;
}
