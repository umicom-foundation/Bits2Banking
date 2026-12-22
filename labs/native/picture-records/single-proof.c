/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/single-proof.c
 *
 * PURPOSE:
 *   Keep an existing file intact and check both the write and the close.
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
    FILE *file = fopen("sample-slip.txt", "wbx");
    if (!file) {
        fputs("Could not create sample-slip.txt\n", stderr);
        return 1;
    }

    int written = fputs("10:00 B 09:57 3\n", file) != EOF;
    int closed = fclose(file) == 0;
    if (!written || !closed) {
        fputs("File may be incomplete\n", stderr);
        return 1;
    }
    puts("Saved sample-slip.txt");
    return 0;
}
