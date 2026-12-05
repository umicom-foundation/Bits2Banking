/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/first-editor-check/first_check.c
 *
 * PURPOSE:
 *   Compare the recorded release check count with the expected count.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    const int expected = 4;
    const int recorded = 4;

    if (recorded == expected) {
        puts("PASS: all release checks recorded.");
        return EXIT_SUCCESS;
    }

    puts("FAIL: release check count differs.");
    return EXIT_FAILURE;
}
