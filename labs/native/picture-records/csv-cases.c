/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/csv-cases.c
 *
 * PURPOSE:
 *   Check a hand-written table of valid and invalid CSV rows and the retained picture.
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

int main(void)
{
    const struct {
        const char *row;
        int accepted;
        int id;
        const char *title;
    } examples[] = {
        {"8,\"East, door\"", 1, 8, "East, door"},
        {"8,East, door", 0, 42, "Studio"},
        {"12,\"Door \"\"A\"\"\"", 1, 12, "Door \"A\""},
        {"12,\"Door A", 0, 42, "Studio"},
        {"12,\"Door\"A", 0, 42, "Studio"},
        {"12,Door \"A\"", 0, 42, "Studio"},
        {"12,\"\"", 0, 42, "Studio"},
        {"012,Gate", 0, 42, "Studio"},
        {"12, Gate", 0, 42, "Studio"},
        {"999,North entry", 1, 999, "North entry"},
        {"999,North entry!", 0, 42, "Studio"}
    };
    size_t failed = 0;
    size_t count = sizeof examples / sizeof examples[0];
    for (size_t i = 0; i < count; ++i) {
        struct Picture displayed = {42, "Studio"};
        int ok = csv_picture(examples[i].row, &displayed);
        if (ok != examples[i].accepted || displayed.id != examples[i].id ||
            strcmp(displayed.title, examples[i].title) != 0) {
            printf("Check case %zu [%s]\n", i + 1, examples[i].row);
            ++failed;
        }
    }
    printf("%zu rows, %zu failed\n", count, failed);
    return failed != 0;
}
