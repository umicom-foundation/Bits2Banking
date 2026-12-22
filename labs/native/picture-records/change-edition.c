/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/change-edition.c
 *
 * PURPOSE:
 *   Save a picture number by value and look it up again after replacing an owned guide.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "desk-guide.h"
#include <stdio.h>

int main(void)
{
    struct DeskGuide guide = {0};
    if (!open_guide("reception.csv", &guide)) return 1;
    if (guide.book.count < 5) {
        close_guide(&guide);
        return 1;
    }
    int wanted = guide.book.items[4].id;
    printf("Old page 5  ID %d\n", wanted);
    if (!open_guide("revised.csv", &guide)) {
        puts("Could not switch editions");
        close_guide(&guide);
        return 1;
    }
    int found = 0;
    for (size_t i = 0; i < guide.book.count; ++i) {
        if (guide.book.items[i].id == wanted) {
            printf("New page %zu  ID %d\n", i + 1, wanted);
            found = 1;
            break;
        }
    }
    if (!found) puts("Not in this edition");
    close_guide(&guide);
    return 0;
}
