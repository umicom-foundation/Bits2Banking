/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/saved-starts.c
 *
 * PURPOSE:
 *   Read saved bookmarks and look up a prepared prefix.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "partial.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0};
    struct Report file = load_shelf("visit-names.txt", &desk);
    if (file.result != SHELF_OK) {
        puts(shelf_message(file.result));
        return 1;
    }

    struct Results found;
    enum FindReply r = find_labels(&desk, "EAST", AT_START, &found);
    if (r != SEARCHED) {
        puts(find_reply(r));
        return 1;
    }
    print_results(&found);
    return 0;
}
