/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/desk-number.c
 *
 * PURPOSE:
 *   Validate a second command-line argument before looking up an order by number.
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
    if (argc != 3) {
        puts("Usage: desk-number FILE NUMBER");
        return 1;
    }
    struct Book desk = {0};
    if (!desk_open(argv[1], &desk)) {
        return 1;
    }
    return desk_find(&desk, argv[2]) ? 0 : 1;
}
