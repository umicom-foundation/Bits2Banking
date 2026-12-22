/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/read-scores.c
 *
 * PURPOSE:
 *   Read text characters from the saved score file and distinguish EOF from a failed read.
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
    FILE *in = fopen("results.txt", "r");
    if (!in) {
        fputs("Cannot open results.txt\n", stderr);
        return 1;
    }
    int ch;
    while ((ch = fgetc(in)) != EOF) {
        if (putchar(ch) == EOF) {
            fclose(in);
            return 2;
        }
    }
    int failed = ferror(in);
    if (fclose(in) != 0 || failed) {
        fputs("Read failed\n", stderr);
        return 2;
    }
    return 0;
}
