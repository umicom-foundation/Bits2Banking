/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/unfinished-line.c
 *
 * PURPOSE:
 *   Retire the last menu if the reader rejects a new line.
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
    if (load_shelf("visit-names.txt", &room.desk).result != SHELF_OK) return 1;
    if (load_album("revised.csv", &book, &line) != READ_OK) return 1;
    int status = 0;
    puts("Type a request. Blank line ends.");
    for (;;) {
        struct Row row;
        enum RowResult r = read_row(stdin, &row);
        if (r == ROW_END) break;
        if (r == ROW_ERROR) {
            status = 1;
            break;
        }
        if (r == ROW_INVALID) {
            forget_menu(&room);
            puts("Check the line and search again");
            continue;
        }
        if (!row.text[0]) break;
        request_photo(&room, &book, row.text);
    }
    release_album(&book);
    return status;
}
