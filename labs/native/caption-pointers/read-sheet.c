/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/caption-pointers/read-sheet.c
 *
 * PURPOSE:
 *   Read a local text stream and distinguish reaching its end from a read error.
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
    FILE *in = fopen("review.txt", "r");
    if (in == NULL) {
        fputs("Could not open review.txt\n", stderr);
        return 1;
    }
    int ch;
    int failed = 0;
    while ((ch = fgetc(in)) != EOF) {
        if (putchar(ch) == EOF) {
            failed = 1;
            break;
        }
    }
    if (ferror(in) || fflush(stdout) == EOF) {
        failed = 1;
    }
    if (fclose(in) != 0) {
        failed = 1;
    }
    if (failed) {
        fputs("Display incomplete\n", stderr);
    }
    return failed;
}
