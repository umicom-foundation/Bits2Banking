/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/same-name.c
 *
 * PURPOSE:
 *   Distinguish an occupied name from a second photograph with a similar caption.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "named-marks.h"
#include <stdio.h>

int main(void)
{
    struct Shelf shelf = {0};
    if (add_mark(&shelf, "entrance", 12) != CHANGED) return 1;
    enum Change answer = add_mark(&shelf, "entrance", 8);
    puts(change_message(answer));
    size_t at = position_of(&shelf, "entrance");
    if (at == shelf.count) return 1;
    printf("Count %zu  Entrance %d\n", shelf.count, shelf.card[at].photo);

    answer = add_mark(&shelf, "east", 8);
    printf("Try east  %s  Count %zu\n", change_message(answer), shelf.count);
    return 0;
}
