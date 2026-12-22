/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/photo-console.c
 *
 * PURPOSE:
 *   Read commands from the keyboard and combine validation, navigation and page lookup in a terminal viewer.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "browse-photo.h"
#include "album-file.h"
#include "row.h"
#include <stdio.h>

int main(void)
{
    struct Album book = {0};
    struct Trail trail = {0};
    size_t line;
    if (load_album("revised.csv", &book, &line) != READ_OK) {
        puts("Check revised.csv");
        return 1;
    }
    int failed = 0;
    for (;;) {
        puts("Photo number, b, f or Enter to finish");
        struct Row input;
        enum RowResult r = read_row(stdin, &input);
        if (r == ROW_END) break;
        if (r == ROW_ERROR) {
            puts("Cannot read the request");
            failed = 1;
            break;
        }
        if (r != ROW_OK) {
            puts("Check the input line");
            continue;
        }
        if (!input.text[0]) break;
        struct PhotoMark view;
        enum BrowseResult result = browse(&book, &trail, input.text, &view);
        if (result == SHOWN)
            printf("%zu of %zu  Page %zu  %s\n", trail.current + 1,
                   trail.count, view.page, view.photo.title);
        else
            puts(browse_message(result));
    }
    release_album(&book);
    return failed;
}
