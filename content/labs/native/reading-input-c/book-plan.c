/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/book-plan.c
 *
 * PURPOSE:
 *   Preview a complete two-receipt layout before opening a file.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

int main(void)
{
    if (fprintf(stdout, "BOOK 1\n2\n") < 0 ||
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//         fprintf(stdout, "41\nDana\n2\n") < 0 ||
        fprintf(stdout, "41\nData\n2\n") < 0 ||
//         fprintf(stdout, "42\nSam Lee\n3\n") < 0 ||
        fprintf(stdout, "42\nSet One\n3\n") < 0 ||
        fputs("END\n", stdout) == EOF) {
        return 1;
    }
    return fflush(stdout) == EOF;
}
