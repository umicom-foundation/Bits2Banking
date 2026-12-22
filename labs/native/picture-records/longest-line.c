/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/longest-line.c
 *
 * PURPOSE:
 *   Count a name, a separator and three digits before accepting a complete row.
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
#include <string.h>

int main(void)
{
    struct Shelf desk = {0};
    struct Report a = load_shelf("desk-edges.txt", &desk);
    if (a.result != SHELF_OK || !desk.count) return 1;
    printf("%zu letters and spaces\n", strlen(desk.card[0].name));
    struct Report b = load_shelf("desk-wide.txt", &desk);
    if (b.result == SHELF_ROW)
        printf("Line %zu  %s\n", b.line, change_message(b.detail));
    else
        puts(shelf_message(b.result));
    printf("%s=%d\n", desk.card[0].name, desk.card[0].photo);
    return 0;
}
