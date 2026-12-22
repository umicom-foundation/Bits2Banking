/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/file-quantity.c
 *
 * PURPOSE:
 *   Read the occupied rows of a desk and print a running copy count.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "desk.h"

int main(void)
{
    struct Desk desk = {0};
    if (!load_desk("pages.txt", &desk)) {
        return 1;
    }
    int total = 0;
    for (size_t i = 0; i < desk.used; ++i) {
        total += desk.rows[i].copies;
        printf("%zu  %-12s  +%d  %2d\n", i + 1, desk.rows[i].name,
               desk.rows[i].copies, total);
    }
    printf("%zu requests, %d badges\n", desk.used, total);
    return 0;
}
