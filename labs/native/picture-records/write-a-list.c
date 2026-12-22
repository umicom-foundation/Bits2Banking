/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/write-a-list.c
 *
 * PURPOSE:
 *   Write a separate list and check what happens if the filename is taken.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf s = {0};
    if (add_mark(&s, "window", 17) != CHANGED ||
        add_mark(&s, "west door", 12) != CHANGED) return 1;
    enum ShelfResult first = save_shelf("my-marks.txt", &s);
    puts(shelf_message(first));
    if (first != SHELF_OK) return 1;

    struct Shelf blank = {0};
    enum ShelfResult second = save_shelf("my-marks.txt", &blank);
    puts(shelf_message(second));
    return second == SHELF_EXISTS_OR_BLOCKED ? 0 : 1;
}
