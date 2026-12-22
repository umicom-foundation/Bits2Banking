/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/first-move.c
 *
 * PURPOSE:
 *   Find the first position where two otherwise equivalent picture lists differ.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "csv-sheet.h"

int main(int argc, char *argv[])
{
    if (argc != 3) {
        puts("Supply two CSV file names");
        return 2;
    }
    struct Sheet before, after;
    int result = load_csv_sheet(argv[1], &before);
    if (result == 0) {
        result = load_csv_sheet(argv[2], &after);
    }
    if (result != 0) {
        return result;
    }
    size_t i = 0;
    while (i < before.count && i < after.count) {
        int expected = before.items[i].id;
        int actual = after.items[i].id;
        if (expected != actual) {
            printf("Position %zu: expected %d, found %d\n", i + 1, expected, actual);
            return 1;
        }
        ++i;
    }
    if (before.count != after.count) {
        printf("One list ends before position %zu\n", i + 1);
        return 1;
    }
    puts("Same ID order");
    return 0;
}
