/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/caption-pointers/one-line.c
 *
 * PURPOSE:
 *   Create a new text file exclusively and check the write and close results.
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
    FILE *out = fopen("first-proof.txt", "wx");
    if (out == NULL) {
        puts("Could not create first-proof.txt");
        return 1;
    }
    int failed = fprintf(out, "%d: %s\n", 5, "Bay 2") < 0;
    if (fclose(out) != 0) {
        failed = 1;
    }
    if (failed) {
        puts("The file may be incomplete");
        return 1;
    }
    puts("Saved first-proof.txt");
    return 0;
}
