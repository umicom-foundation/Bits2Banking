/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/ask-the-list.c
 *
 * PURPOSE:
 *   Read complete lines and keep an invalid request separate from a search with no results.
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
#include "row.h"
#include <stdio.h>

int main(void)
{
    struct Shelf s = {0};
    if (load_shelf("visit-names.txt", &s).result != SHELF_OK) return 1;
    puts("Search anywhere. Empty line ends.");
    for (;;) {
        struct Row line;
        enum RowResult input = read_row(stdin, &line);
        if (input == ROW_END) break;
        if (input == ROW_ERROR) return 1;
        if (input != ROW_OK) {
            puts("Check the input line");
            continue;
        }
        if (!line.text[0]) break;
        struct Results results;
        enum FindReply r = find_labels(&s, line.text, ANYWHERE, &results);
        if (r == SEARCHED) print_results(&results);
        else puts(find_reply(r));
    }
    return 0;
}
