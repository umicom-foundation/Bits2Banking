/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/type-one-card.c
 *
 * PURPOSE:
 *   Reject an invalid entry before it can occupy a place in the list.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "card-text.h"
#include <stdio.h>

int main(void)
{
    struct Shelf shelf = {0};
    const char *lines[] = {
        "window=17B", "=12", "east=8=9",
        "west door=12", "window=17", "window=30"
    };
    for (size_t i = 0; i < sizeof lines / sizeof lines[0]; ++i) {
        enum Change r = accept_card(&shelf, lines[i]);
        printf("%s  %s  %zu\n", lines[i], change_message(r), shelf.count);
    }
    return 0;
}
