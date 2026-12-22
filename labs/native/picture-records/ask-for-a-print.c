/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/ask-for-a-print.c
 *
 * PURPOSE:
 *   Read a succession of requests against one open album.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "album-file.h"
#include "mark-number.h"
#include "row.h"
#include <stdio.h>

int main(void)
{
    struct Album book = {0};
    size_t line;
    enum AlbumRead status = load_album("revised.csv", &book, &line);
    if (status != READ_OK) {
        puts(album_message(status));
        return 1;
    }

    int failed = 0;
    puts("Enter a photo number. Press Enter on an empty line to finish.");
    for (;;) {
        struct Row row;
        enum RowResult result = read_row(stdin, &row);
        if (result == ROW_ERROR) {
            puts("Input error");
            failed = 1;
            break;
        }
        if (result == ROW_END || (result == ROW_OK && !row.text[0]))
            break;
        int id;
        if (result != ROW_OK || !mark_number(row.text, &id)) {
            puts("Check number");
            continue;
        }
        const struct Picture *photo = album_find(&book, id);
        if (photo) printf("%d  %s\n", id, photo->title);
        else puts("No picture");
    }
    release_album(&book);
    return failed;
}
