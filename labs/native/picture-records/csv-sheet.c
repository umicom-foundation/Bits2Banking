/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/csv-sheet.c
 *
 * PURPOSE:
 *   Validate headings, unique numbers and capacity before replacing the displayed sheet.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "csv-sheet.h"
#include "csv-picture.h"
#include <string.h>

int read_csv_sheet(FILE *file, struct Sheet *out)
{
    struct Sheet next = {0};
    char line[CSV_LIMIT + 1];
    enum CsvRead state = csv_line(file, line);
    if (state == CSV_IO) {
        return 2;
    }
    if (state != CSV_LINE || strcmp(line, "id,title") != 0) {
        puts("Line 1: expected id,title");
        return 1;
    }
    for (;;) {
        state = csv_line(file, line);
        if (state == CSV_IO) {
            return 2;
        }
        if (state == CSV_END) {
            break;
        }
        size_t number = next.count + 2;
        struct Picture picture;
        if (state != CSV_LINE || !csv_picture(line, &picture)) {
            printf("Line %zu: check CSV picture\n", number);
            return 1;
        }
        if (find_id(&next, picture.id) != NULL) {
            printf("Line %zu: duplicate ID %d\n", number, picture.id);
            return 1;
        }
        if (next.count == PLACES) {
            printf("Line %zu: sheet full\n", number);
            return 1;
        }
        next.items[next.count++] = picture;
    }
    if (next.count == 0) {
        puts("No pictures");
        return 1;
    }
    *out = next;
    return 0;
}

int load_csv_sheet(const char *path, struct Sheet *out)
{
    FILE *file = fopen(path, "rb");
    if (file == NULL) {
        printf("Cannot open %s\n", path);
        return 2;
    }
    /* Keep the stream result private until the file closes cleanly. */
    struct Sheet next;
    int result = read_csv_sheet(file, &next);
    if (fclose(file) != 0 || result == 2) {
        printf("File access error: %s\n", path);
        return 2;
    }
    if (result == 0) {
        *out = next;
    }
    return result;
}
