/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/add-a-card.c
 *
 * PURPOSE:
 *   Use the count as the position for the next card and increase it after copying.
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
    enum Change result = add_mark(&shelf, "arrival", 12);
    printf("%s  Count %zu\n", change_message(result), shelf.count);
    result = add_mark(&shelf, "window", 17);
    printf("%s  Count %zu\n", change_message(result), shelf.count);

    for (size_t i = 0; i < shelf.count; ++i)
        printf("%s  %d\n", shelf.card[i].name, shelf.card[i].photo);
    return 0;
}
