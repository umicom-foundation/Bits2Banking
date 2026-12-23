/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/read-changes.c
 *
 * PURPOSE:
 *   Reject the entire input list when one proposed change is invalid.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "amend.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    struct table notes = {0};
    if (argc != 2)
        return 2;
    int status = read_changes(argv[1], &notes);
    printf("Accepted rows: %d\n", notes.count);
    return status;
}
