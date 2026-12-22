/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/find-the-sign.c
 *
 * PURPOSE:
 *   Read two words in either order and select a result with the existing photo viewer.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "word-pair.h"
#include "pick-result.h"
#include "shelf-file.h"
#include "album-file.h"
#include "row.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0};
    struct Album guide = {0};
    struct Results menu = {0};
    struct Trail visits = {0};
    size_t line;
    if (load_shelf("signs.txt", &desk).result != SHELF_OK) {
        fputs("Check signs.txt\n", stderr);
        return 1;
    }
    if (load_album("revised.csv", &guide, &line) != READ_OK) {
        fputs("Check revised.csv\n", stderr);
        return 1;
    }

    puts("Two words or #row. Blank line ends.");
    int status = 0;
    for (;;) {
        struct Row input;
        enum RowResult r = read_row(stdin, &input);
        if (r == ROW_END) break;
        if (r == ROW_ERROR) {
            fputs("Input error\n", stderr);
            status = 1;
            break;
        }
        if (r == ROW_INVALID) {
            menu = (struct Results){0};
            puts("Check the line and search again");
            continue;
        }
        if (!input.text[0]) break;
        if (input.text[0] == '#') {
            struct PhotoMark page;
            enum Pick picked = open_choice(&desk, &menu, input.text + 1,
                                           &guide, &visits, &page);
            if (picked == PICKED) printf("Page %zu  %s\n", page.page, page.photo.title);
            else puts(pick_message(picked));
        } else {
            enum PairReply reply = match_pair(&desk, input.text, &menu);
            if (reply == PAIR_READY) print_results(&menu);
            else puts(pair_reply(reply));
        }
    }
    release_album(&guide);
    return status;
}
