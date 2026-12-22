/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/desk-predict.c
 *
 * PURPOSE:
 *   Check the precise reason for rejecting a deliberately incomplete request.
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
#include "desk_report.h"

int main(int argc, char *argv[])
{
    if (argc != 2) {
        fputs("Usage: desk-predict FILE\n", stderr);
        return EXIT_FAILURE;
    }
    struct Report r = report_file(stdout, argv[1]);
    if (r.status == WRONG_QUANTITY && r.line == 9 && r.earlier == 0) {
        puts("PASS: missing quantity on line 9");
        return EXIT_SUCCESS;
    }
    puts("FAIL: expected a quantity problem on line 9");
    return EXIT_FAILURE;
}
