/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/move-back.c
 *
 * PURPOSE:
 *   Count the bytes in a run of complete picture records and move them safely across overlapping storage.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "csv-sheet.h"
#include <string.h>

int main(void)
{
    struct Sheet book;
    if (load_csv_sheet("walk.csv", &book) != 0) return 1;
    if (book.count < 2) {
        puts("Nothing to move");
        return 0;
    }

    size_t last = book.count - 1;
    struct Picture held = book.items[0];
    size_t bytes = last * sizeof book.items[0];
    memmove(&book.items[0], &book.items[1], bytes);
    book.items[last] = held;
    printf("Moved %zu records\n", last);
    for (size_t i = 0; i < book.count; ++i) {
        puts(book.items[i].title);
    }
    return 0;
}
