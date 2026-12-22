/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/search-the-guide.c
 *
 * PURPOSE:
 *   Search, choose, follow a second bookmark and go back to the original photograph.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "finder-session.h"
#include "album-file.h"
#include "shelf-file.h"
#include "row.h"
#include <stdio.h>

int main(void)
{
    struct SearchDesk room = {0};
    struct Album book = {0};
    size_t line;
    if (load_shelf("visit-names.txt", &room.desk).result != SHELF_OK) {
        fputs("Check visit-names.txt\n", stderr);
        return 1;
    }
    if (load_album("revised.csv", &book, &line) != READ_OK) {
        fputs("Check revised.csv\n", stderr);
        return 1;
    }
    int status = 0;
    puts(":start   /anywhere   =word   #row   b back   f forward");
    puts("Blank line ends. Changes last for this session.");
    for (;;) {
        struct Row input;
        enum RowResult r = read_row(stdin, &input);
        if (r == ROW_END) break;
        if (r == ROW_ERROR) {
            fputs("Could not read the next request\n", stderr);
            status = 1;
            break;
        }
        if (r == ROW_INVALID) {
            forget_menu(&room);
            puts("Check the line and search again");
            continue;
        }
        if (input.text[0] == '\0') break;
        request_photo(&room, &book, input.text);
    }
    int last = on_screen(&room.visits);
    if (last) printf("Last photo %d\n", last);
    release_album(&book);
    return status;
}
