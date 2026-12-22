/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/proof.c
 *
 * PURPOSE:
 *   Write a complete CSV heading and rows, read them back and check both order and contents.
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

static int verify(FILE *file, const struct Sheet *source)
{
    if (fputs("id,title\r\n", file) == EOF) {
        return 2;
    }
    for (size_t i = 0; i < source->count; ++i) {
        if (!write_picture(file, &source->items[i])) {
            return 2;
        }
    }
    if (fseek(file, 0, SEEK_SET) != 0) {
        return 2;
    }
    struct Sheet copy;
    int result = read_csv_sheet(file, &copy);
    if (result != 0) {
        return result;
    }
    if (copy.count != source->count) {
        puts("Different picture count");
        return 1;
    }
    for (size_t i = 0; i < source->count; ++i) {
        if (copy.items[i].id != source->items[i].id ||
            strcmp(copy.items[i].title, source->items[i].title) != 0) {
            printf("Check picture position %zu\n", i + 1);
            return 1;
        }
    }
    return 0;
}

int main(int argc, char *argv[])
{
    if (argc != 2) {
        puts("Supply one plain picture list");
        return 2;
    }
    struct Sheet source;
    int result = load_sheet(argv[1], &source);
    if (result != 0) {
        return result;
    }
    FILE *file = tmpfile();
    if (file == NULL) {
        puts("Cannot open temporary file");
        return 2;
    }
    result = verify(file, &source);
    if (fclose(file) != 0 || result == 2) {
        puts("File access error");
        return 2;
    }
    if (result == 0) {
        printf("Verified %zu pictures in order\n", source.count);
    }
    return result;
}
