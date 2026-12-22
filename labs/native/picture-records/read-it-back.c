/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/read-it-back.c
 *
 * PURPOSE:
 *   Compare the contents of a reopened list with what you intended to save.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "shelf-file.h"
#include <string.h>
#include <stdio.h>

static int same(const struct Shelf *a, const struct Shelf *b)
{
    if (a->count != b->count) return 0;
    for (size_t i = 0; i < a->count; ++i) {
        if (strcmp(a->card[i].name, b->card[i].name) != 0 ||
            a->card[i].photo != b->card[i].photo) return 0;
    }
    return 1;
}

int main(void)
{
    struct Shelf wanted = {0}, found = {0};
    if (add_mark(&wanted, "window", 17) != CHANGED ||
        add_mark(&wanted, "west door", 12) != CHANGED) return 1;
    struct Report r = load_shelf("my-marks.txt", &found);
    if (r.result != SHELF_OK) {
        puts(shelf_message(r.result));
        return 1;
    }
    puts(same(&wanted, &found) ? "Matches" : "Different");
    wanted.card[0].photo = 12;
    puts(same(&wanted, &found) ? "Matches" : "Different");
    return 0;
}
