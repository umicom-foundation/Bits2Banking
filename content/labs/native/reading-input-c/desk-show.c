/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/desk-show.c
 *
 * PURPOSE:
 *   Open a named book and list its entries in their original order.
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
        puts("Usage: desk-show FILE");
        return 1;
    }
    struct Book desk = {0};
    if (!desk_open(argv[1], &desk)) {
        return 1;
    }
    desk_list(&desk);
    return 0;
}
