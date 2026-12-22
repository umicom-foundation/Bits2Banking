/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/round-trip.c
 *
 * PURPOSE:
 *   Write a picture as CSV, read it back and compare the actual fields.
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

static int check(const struct Picture *original)
{
    FILE *file = tmpfile();
    if (file == NULL) {
        return 2;
    }
    if (!write_picture(file, original) || fseek(file, 0, SEEK_SET) != 0) {
        fclose(file);
        return 2;
    }
    char line[CSV_LIMIT + 1];
    enum CsvRead state = csv_line(file, line);
    struct Picture copy;
    int same = state == CSV_LINE && csv_picture(line, &copy) &&
               original->id == copy.id &&
               strcmp(original->title, copy.title) == 0;
    if (same) {
        printf("%s -> [%s]\n", line, copy.title);
        state = csv_line(file, line);
        same = state == CSV_END;
    }
    if (fclose(file) != 0 || state == CSV_IO) {
        return 2;
    }
    return same ? 0 : 1;
}

int main(void)
{
    const struct Picture examples[] = {
        {5, "Bay 2"}, {8, "East, door"}, {12, "Door \"A\""},
        {999, "\"\"\"\"\"\"\"\"\"\"\""}
    };
    for (size_t i = 0; i < sizeof examples / sizeof examples[0]; ++i) {
        int result = check(&examples[i]);
        if (result != 0) {
            printf("Case %zu: %s\n", i + 1,
                   result == 2 ? "file access error" : "different record");
            return result;
        }
    }
    puts("4 pictures matched");
    return 0;
}
