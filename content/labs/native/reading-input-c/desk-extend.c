/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/desk-extend.c
 *
 * PURPOSE:
 *   Pass a number, a multiword name and a quantity to a checked save operation.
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
    if (argc != 6) {
        puts("Usage: desk-extend SOURCE NEW NUMBER NAME COPIES");
        return 1;
    }
    struct Book original = {0};
    if (!desk_open(argv[1], &original)) {
        return 1;
    }
    int saved = desk_add_copy(&original, argv[2], argv[3], argv[4], argv[5]);
    return saved ? 0 : 1;
}
