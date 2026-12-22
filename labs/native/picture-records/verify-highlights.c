/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/verify-highlights.c
 *
 * PURPOSE:
 *   Compare each ordered answer with a photo number and a character position.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "result-order.h"
#include "shelf-file.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct Shelf desk = {0};
    struct Results menu;
    if (load_shelf("lift-names.txt", &desk).result != SHELF_OK) return 1;
    if (find_labels(&desk, "lift", ANYWHERE, &menu) != SEARCHED) return 1;
    by_label(&menu);
    exact_first(&menu);

    const struct { int id; size_t start; } expected[] = {
        {30, 0}, {9, 4}, {44, 0}, {17, 6}
    };
    if (menu.count != sizeof expected / sizeof expected[0]) return 1;
    for (size_t i = 0; i < menu.count; ++i) {
        const struct Choice *row = &menu.row[i];
        const char *name = row->mark.name;
        size_t at = row->offset;
        if (row->mark.photo != expected[i].id ||
            at != expected[i].start ||
            at >= strlen(name) ||
            strncmp(name + at, "lift", 4) != 0) {
            printf("Check row %zu\n", i + 1);
            return 1;
        }
    }
    print_results(&menu);
    puts("Four positions checked");
    return 0;
}
