/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/desk-summary.c
 *
 * PURPOSE:
 *   Report the number of receipts, the total quantity and the number of free positions separately.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "desk_files.h"

int main(int argc, char *argv[])
{
    if (argc != 2) {
        puts("Usage: desk-summary FILE");
        return 1;
    }
    struct Book desk = {0};
    if (!desk_open(argv[1], &desk)) {
        return 1;
    }
    desk_totals(&desk);
    return 0;
}
