/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/third-copy.c
 *
 * PURPOSE:
 *   Create a separate file for the agreed names and check every entry after reopening it.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "combine-marks.h"
#include "shelf-file.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct Shelf desk = {0}, visit = {0}, reopened = {0};
    if (load_shelf("front-desk.txt", &desk).result != SHELF_OK ||
        load_shelf("desk-visit.txt", &visit).result != SHELF_OK) {
        puts("Check the two lists");
        return 1;
    }
    struct Shelf agreed = desk;
    struct Combination r = combine_marks(&agreed, &visit);
    if (r.problem) {
        printf("Card %zu  %s\n", r.problem, change_message(r.result));
        return 1;
    }
    const char *path = "together.txt";
    enum ShelfResult written = save_shelf(path, &agreed);
    if (written != SHELF_OK) {
        puts(shelf_message(written));
        return 1;
    }
    if (load_shelf(path, &reopened).result != SHELF_OK ||
        reopened.count != agreed.count) {
        puts("Check the saved list");
        return 1;
    }
    for (size_t i = 0; i < agreed.count; ++i) {
        const struct NamedMark *card = &reopened.card[i];
        if (strcmp(card->name, agreed.card[i].name) != 0 ||
            card->photo != agreed.card[i].photo) {
            printf("Check card %zu\n", i + 1);
            return 1;
        }
        printf("%s=%d\n", card->name, card->photo);
    }
    puts("All names and numbers match");
    return 0;
}
