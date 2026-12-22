/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/ask-photo.c
 *
 * PURPOSE:
 *   Read one complete request, reject invalid input and show exactly what was added.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "album.h"
#include "csv-sheet.h"
#include "row.h"

int main(void)
{
    struct Sheet source;
    struct Album book = {0};
    if (load_csv_sheet("walk.csv", &source) != 0) return 1;
    for (size_t i = 0; i < source.count; ++i) {
        if (insert_photo(&book, book.count, source.items[i]) != ADDED) {
            release_album(&book);
            return 1;
        }
    }
    puts("Enter a picture or press Enter to cancel");
    struct Row line;
    struct Picture next;
    enum RowResult state = read_row(stdin, &line);
    int result = 0;
    if (state == ROW_END || (state == ROW_OK && line.text[0] == '\0')) {
        puts("Cancelled");
    } else if (state != ROW_OK || parse_record(line.text, &next) != VALID) {
        puts("Could not read a valid picture");
        result = 1;
    } else {
        enum Addition status = insert_photo(&book, book.count, next);
        if (status == ADDED) printf("Added %d  %s\n", next.id, next.title);
        else {
            puts(status == REPEATED ? "Number in use" : "Cannot add");
            result = 1;
        }
    }
    printf("Pictures %zu\n", book.count);
    release_album(&book);
    return result;
}
