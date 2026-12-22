/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/arguments/open_scores.c
 *
 * PURPOSE:
 *   Read a named file and detect a read or close error separately from ordinary end of file.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

int main(int argc, char *argv[])
{
    if (argc != 2) {
        fputs("Supply one filename.\n", stderr);
        return 1;
    }
    FILE *input = fopen(argv[1], "r");
    if (input == NULL) {
        fputs("Cannot open the file.\n", stderr);
        return 1;
    }

    int ch;
    while ((ch = fgetc(input)) != EOF) {
        if (putchar(ch) == EOF) {
            fclose(input);
            return 1;
        }
    }
    int failed = ferror(input);
    int closed = fclose(input);
    if (failed || closed != 0 || fflush(stdout) == EOF) {
        fputs("File or output error.\n", stderr);
        return 1;
    }
    return 0;
}
