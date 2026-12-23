/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/write-lines.c
 *
 * PURPOSE:
 *   Send the same formatted keyword rows to a new file without overwriting an earlier copy.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "word-lines.h"

int main(void)
{
    FILE *out = fopen("keyword-new.txt", "wx");
    if (!out) {
        puts("Cannot create keyword-new.txt");
        return 2;
    }
    int ok = print_lines(out);
    if (fclose(out) == EOF)
        ok = 0;
    if (ok)
        puts("Saved keyword-new.txt");
    return !ok;
}
