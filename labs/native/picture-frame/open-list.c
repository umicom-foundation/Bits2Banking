/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-frame/open-list.c
 *
 * PURPOSE:
 *   Open a local list for reading and distinguish an empty file from an error.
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
        fputs("Supply one file name\n", stderr);
        return 2;
    }
    FILE *input = fopen(argv[1], "r");
    if (input == NULL) {
        perror(argv[1]);
        return 2;
    }

    int first = fgetc(input);
    int failed = ferror(input);
    if (fclose(input) == EOF) {
        fputs("Close error\n", stderr);
        return 2;
    }
    if (failed) {
        fputs("Read error\n", stderr);
        return 2;
    }
    if (first == EOF) {
        puts("Empty file");
    } else {
        printf("First byte code %d\n", first);
    }
    return 0;
}
