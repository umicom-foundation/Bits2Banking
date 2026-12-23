/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/last-line.c
 *
 * PURPOSE:
 *   Count a final unterminated line only when it contains data.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 2) {
        fputs("Supply one file name\n", stderr);
        return 2;
    }
    FILE *in = fopen(argv[1], "rb");
    if (!in) {
        perror(argv[1]);
        return 2;
    }
    size_t breaks = 0;
    int waiting = 0;
    int ch;
    while ((ch = fgetc(in)) != EOF) {
        if (ch == '\n') {
            ++breaks;
            waiting = 0;
        } else {
            waiting = 1;
        }
    }
    int failed = ferror(in);
    if (fclose(in) != 0 || failed)
        return 2;
    printf("Breaks: %zu  Pending: %d  Lines: %zu\n",
           breaks, waiting, breaks + waiting);
    return 0;
}
