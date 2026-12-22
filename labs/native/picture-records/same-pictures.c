/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/same-pictures.c
 *
 * PURPOSE:
 *   Match a plain picture sheet against a CSV file by number and exact title.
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

static int same_pictures(const struct Sheet *plain, const struct Sheet *csv)
{
    if (plain->count != csv->count) {
        return 0;
    }
    for (size_t i = 0; i < plain->count; ++i) {
        const struct Picture *left = &plain->items[i];
        const struct Picture *right = find_id(csv, left->id);
        if (right == NULL || strcmp(left->title, right->title) != 0) {
            return 0;
        }
    }
    return 1;
}

int main(int argc, char *argv[])
{
    if (argc != 3) {
        puts("Supply a plain list followed by a CSV file");
        return 2;
    }
    struct Sheet plain, csv;
    int result = load_sheet(argv[1], &plain);
    if (result == 0) {
        result = load_csv_sheet(argv[2], &csv);
    }
    if (result != 0) {
        return result;
    }
    if (!same_pictures(&plain, &csv)) {
        puts("Different pictures or titles");
        return 1;
    }
    printf("Matched %zu pictures by ID and title\n", plain.count);
    return 0;
}
