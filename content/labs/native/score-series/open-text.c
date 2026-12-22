/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/open-text.c
 *
 * PURPOSE:
 *   Distinguish a failed open, an empty file and a successful read of the first byte.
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
        fputs("Expected one file name\n", stderr);
        return 1;
    }
    FILE *input = fopen(argv[1], "rb");
    if (!input) {
        fputs("Cannot open file\n", stderr);
        return 1;
    }
    int ch = fgetc(input);
    int failed = ferror(input);
    if (fclose(input) != 0 || failed) {
        fputs("File error\n", stderr);
        return 2;
    }
    if (ch == EOF)
        puts("Empty file");
    else
        printf("First byte: %d\n", ch);
    return 0;
}
