/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/read-export.c
 *
 * PURPOSE:
 *   Check the column order, decode a single-line caption and validate both fields.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "csv-picture.h"
#include <string.h>

static int inspect(FILE *file)
{
    char text[CSV_LIMIT + 1];
    enum CsvRead state = csv_line(file, text);
    if (state == CSV_IO) {
        return 2;
    }
    if (state != CSV_LINE || strcmp(text, "id,title") != 0) {
        puts("Line 1: expected id,title");
        return 1;
    }
    size_t line = 1;
    for (;;) {
        state = csv_line(file, text);
        if (state == CSV_IO) {
            return 2;
        }
        if (state == CSV_END) {
            if (line == 1) {
                puts("No pictures");
                return 1;
            }
            puts("Inspection complete");
            return 0;
        }
        ++line;
        struct Picture picture;
        if (state != CSV_LINE || !csv_picture(text, &picture)) {
            printf("Line %zu: check CSV picture\n", line);
            return 1;
        }
        printf("%zu | %d: %s\n", line, picture.id, picture.title);
    }
}

int main(int argc, char *argv[])
{
    if (argc != 2) {
        puts("Supply one CSV file name");
        return 2;
    }
    FILE *file = fopen(argv[1], "rb");
    if (file == NULL) {
        puts("Cannot open file");
        return 2;
    }
    int result = inspect(file);
    if (fclose(file) != 0 || result == 2) {
        puts("File access error");
        return 2;
    }
    return result;
}
