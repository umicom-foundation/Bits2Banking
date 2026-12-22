/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/accept-photo.c
 *
 * PURPOSE:
 *   Parse a line into a temporary record before committing it to a free slot.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "csv-sheet.h"
#include "row.h"

int main(void)
{
    struct Sheet book;
    if (load_csv_sheet("exhibit.csv", &book) != 0) return 1;
    struct Row line;
    struct Picture next;
    puts("Picture number and title?");
    if (read_row(stdin, &line) != ROW_OK) {
        puts("No complete entry");
        return 1;
    }
    enum Field status = parse_record(line.text, &next);
    if (status != VALID) {
        puts(field_message(status));
    } else if (find_id(&book, next.id)) {
        puts("Number in use");
    } else if (book.count >= PLACES) {
        puts("Sheet full");
    } else {
        book.items[book.count] = next;
        ++book.count;
        puts("Added in memory");
    }
    printf("Count %zu\n", book.count);
    return 0;
}
