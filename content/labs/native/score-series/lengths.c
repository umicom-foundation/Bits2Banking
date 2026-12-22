/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/lengths.c
 *
 * PURPOSE:
 *   Count bytes in each LF-delimited line without counting an extra line after the last delimiter.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>
#include <stdint.h>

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
    size_t length = 0;
    int ch;
    int failed = 0;
    while ((ch = fgetc(input)) != EOF) {
        if (ch == '\n') {
            printf("Bytes: %zu\n", length);
            length = 0;
        } else if (length == SIZE_MAX) {
            failed = 1;
            break;
        } else {
            ++length;
        }
    }
    if (ferror(input))
        failed = 1;
    if (fclose(input) != 0 || failed) {
        fputs("Incomplete report\n", stderr);
        return 2;
    }
    /* A final newline has already accounted for the preceding line. */
    if (length != 0)
        printf("Bytes: %zu\n", length);
    return 0;
}
