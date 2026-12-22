/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/select-picture.c
 *
 * PURPOSE:
 *   Find a record by ID and close the gap with memmove.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "csv-sheet.h"
#include "short-proof.h"

int main(void)
{
    struct Sheet book;
    struct Cut saved;
    if (load_csv_sheet("walk.csv", &book) != 0) return 1;
    int result = set_aside(&book, 12, &saved);
    if (result < 0) return 1;
    if (result == 0) {
        puts("No match. Keep the proof.");
    } else {
        printf("Hold %d  %s\n", saved.picture.id, saved.picture.title);
    }
    for (size_t i = 0; i < book.count; ++i)
        printf("%d  %s\n", book.items[i].id, book.items[i].title);
    return 0;
}
