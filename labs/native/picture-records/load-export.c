/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/load-export.c
 *
 * PURPOSE:
 *   Read an entire CSV sheet and keep the previous one after a failed load.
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
    if (argc != 2) {
        puts("Supply one CSV file name");
        return 2;
    }
    struct Sheet shown = {{{42, "Studio"}}, 1};
    int result = load_csv_sheet(argv[1], &shown);
    printf("%s %zu\n", result == 0 ? "Loaded" : "Kept", shown.count);
    for (size_t i = 0; i < shown.count; ++i) {
        printf("%d: %s\n", shown.items[i].id, shown.items[i].title);
    }
    return result;
}
