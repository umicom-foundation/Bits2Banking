/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/read-back.c
 *
 * PURPOSE:
 *   Compare the saved copy with the requested edition in display order.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "corrections.h"
#include "csv-sheet.h"

int main(int argc, char *argv[])
{
    struct Sheet expected, actual;
    if (argc != 2) {
        puts("Supply the copy to check");
        return 1;
    }
    if (load_csv_sheet("approved.csv", &expected) != 0 ||
        load_csv_sheet(argv[1], &actual) != 0) return 1;
    if (actual.count != expected.count) {
        puts("Different number of pictures");
        return 1;
    }
    for (size_t i = 0; i < expected.count; ++i) {
        const struct Picture *a = &expected.items[i];
        const struct Picture *b = &actual.items[i];
        if (!same_picture(a, b)) {
            printf("Position %zu: expected %d [%s], got %d [%s]\n",
                   i + 1, a->id, a->title, b->id, b->title);
            return 1;
        }
    }
    puts("Names and order agree");
    return 0;
}
