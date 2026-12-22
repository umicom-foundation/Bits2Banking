/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/recover-copy.c
 *
 * PURPOSE:
 *   Recheck a selected candidate and write it to an unused path before verifying the new copy.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "desk_files.h"
#include "paper_book.h"

int main(int argc, char *argv[])
{
    if (argc != 3) {
        puts("Usage: recover-copy SOURCE NEW");
        return 1;
    }
    struct Book chosen = {0};
    if (!desk_open(argv[1], &chosen)) {
        return 1;
    }
    if (paper_differences(&chosen) != 0) {
        puts("No copy made");
        return 1;
    }
    return desk_verify_copy(&chosen, argv[2]) ? 0 : 1;
}
