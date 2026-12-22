/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/one-line.c
 *
 * PURPOSE:
 *   Create a new file without replacing an earlier result and check the close.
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
    FILE *out = fopen("one.txt", "wx");
    if (!out) {
        fputs("Cannot create one.txt\n", stderr);
        return 1;
    }
    int failed = fprintf(out, "%d\n", 72) < 0;
    if (fclose(out) != 0 || failed) {
        fputs("Write failed\n", stderr);
        return 2;
    }
    puts("Saved one.txt");
    return 0;
}
