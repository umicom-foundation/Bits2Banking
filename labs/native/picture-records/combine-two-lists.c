/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/combine-two-lists.c
 *
 * PURPOSE:
 *   Skip an exact match before checking whether another card fits.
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

int main(void)
{
    struct Shelf desk = {0}, visit = {0};
    if (load_shelf("front-desk.txt", &desk).result != SHELF_OK ||
        load_shelf("desk-visit.txt", &visit).result != SHELF_OK) return 1;

    for (int pass = 1; pass <= 2; ++pass) {
        struct Combination r = combine_marks(&desk, &visit);
        printf("Pass %d  %s  Added %zu\n", pass, change_message(r.result), r.added);
    }
    for (size_t i = 0; i < desk.count; ++i)
        printf("%s=%d\n", desk.card[i].name, desk.card[i].photo);
    return 0;
}
