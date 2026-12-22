/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/remember-a-line.c
 *
 * PURPOSE:
 *   Use a validated picture ID to remember where it first appeared.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "csv-picture.h"
#include <stdio.h>
#include <string.h>

static int inspect(FILE *file)
{
    size_t first[1000] = {0};
    char text[CSV_LIMIT + 1];
    if (csv_line(file, text) != CSV_LINE || strcmp(text, "id,title"))
        return 0;
    for (size_t line = 2; ; ++line) {
        enum CsvRead state = csv_line(file, text);
        if (state == CSV_END) {
            puts("No repeated ID found");
            return 1;
        }
        struct Picture picture;
        if (state != CSV_LINE || !csv_picture(text, &picture))
            return 0;
        int id = picture.id;
        if (id < 1 || id > 999) return 0;
        if (first[id]) {
            printf("ID %d  lines %zu and %zu\n", id, first[id], line);
            return 1;
        }
        first[id] = line;
    }
}

int main(void)
{
    FILE *file = fopen("repeat-id.csv", "rb");
    if (!file) return 1;
    int ok = inspect(file);
    if (fclose(file) != 0) ok = 0;
    if (!ok) puts("Could not finish the check");
    return !ok;
}
