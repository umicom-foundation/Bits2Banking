/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/desk-backup.c
 *
 * PURPOSE:
 *   Save to a new filename and reopen the result for a field-by-field comparison.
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
        puts("Usage: desk-backup SOURCE NEW");
        return 1;
    }
    struct Book original = {0};
    if (!desk_open(argv[1], &original)) {
        return 1;
    }
    return desk_verify_copy(&original, argv[2]) ? 0 : 1;
}
