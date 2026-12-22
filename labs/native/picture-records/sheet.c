/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/sheet.c
 *
 * PURPOSE:
 *   Read an entire sheet into temporary storage and diagnose the first failure.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "sheet.h"
#include "row.h"

const struct Picture *find_id(const struct Sheet *sheet, int id)
{
    for (size_t i = 0; i < sheet->count; ++i) {
        if (sheet->items[i].id == id) {
            return &sheet->items[i];
        }
    }
    return NULL;
}

static int read_sheet(FILE *in, struct Sheet *next)
{
    for (;;) {
        struct Row row;
        enum RowResult state = read_row(in, &row);
        size_t line = next->count + 1;
        if (state == ROW_ERROR) {
            return 2;
        }
        if (state == ROW_END) {
            if (next->count == 0) {
                puts("Empty sheet");
                return 1;
            }
            return 0;
        }
        if (state == ROW_INVALID) {
            printf("Line %zu: Check bytes or length\n", line);
            return 1;
        }
        struct Picture photo;
        enum Field field = parse_record(row.text, &photo);
        if (field != VALID) {
            printf("Line %zu: %s\n", line, field_message(field));
            return 1;
        }
        if (find_id(next, photo.id) != NULL) {
            printf("Line %zu: Duplicate ID %d\n", line, photo.id);
            return 1;
        }
        if (next->count == PLACES) {
            printf("Line %zu: Sheet full\n", line);
            return 1;
        }
        next->items[next->count++] = photo;
    }
}

int load_sheet(const char *path, struct Sheet *out)
{
    FILE *in = fopen(path, "rb");
    if (in == NULL) {
        printf("Cannot open %s\n", path);
        return 2;
    }
    struct Sheet next = {0};
    int result = read_sheet(in, &next);
    if (fclose(in) != 0 || result == 2) {
        printf("Incomplete read: %s\n", path);
        return 2;
    }
    /* A complete read and a successful close precede the only publication. */
    if (result == 0) {
        *out = next;
    }
    return result;
}
