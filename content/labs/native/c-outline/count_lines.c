/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-outline/count_lines.c
 *
 * PURPOSE:
 *   Count text lines including a final line without a newline.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    if (argc != 2) {
        fputs("Give one file name\n", stderr);
        return EXIT_FAILURE;
    }
    FILE *in = fopen(argv[1], "r");
    if (in == NULL) {
        perror(argv[1]);
        return EXIT_FAILURE;
    }
    int ch;
    size_t lines = 0;
    int pending = 0;
    while ((ch = fgetc(in)) != EOF) {
        if (ch == '\n') {
            ++lines;
            pending = 0;
        } else {
            pending = 1;
        }
    }
    int failed = ferror(in);
    if (fclose(in) != 0 || failed) {
        fputs("File read or close failed\n", stderr);
        return EXIT_FAILURE;
    }
    if (pending)
        ++lines;
    printf("Lines: %zu\n", lines);
    return EXIT_SUCCESS;
}
