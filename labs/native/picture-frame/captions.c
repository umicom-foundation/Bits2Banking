/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-frame/captions.c
 *
 * PURPOSE:
 *   Read complete caption records, counting each rejected line only once.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

int check_caption(size_t row, size_t length)
{
    if (length == 0) {
        printf("Picture %zu   Empty caption\n", row);
        return 1;
    }
    if (length > 11) {
        printf("Picture %zu   More than 11 bytes\n", row);
        return 1;
    }
    printf("Picture %zu   Fits\n", row);
    return 0;
}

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

    size_t row = 1;
    size_t length = 0;
    int rejected = 0;
    int ch = fgetc(input);
    while (ch != EOF) {
        if (ch == '\n') {
            if (check_caption(row, length)) {
                rejected = 1;
            }
            ++row;
            length = 0;
        } else if (length < 12) {
            /* Twelve already means too long. Keep reading to the newline. */
            ++length;
        }
        ch = fgetc(input);
    }

    int failed = ferror(input);
    if (fclose(input) == EOF) {
        fputs("Close error\n", stderr);
        return 2;
    }
    if (failed) {
        fputs("Read error\n", stderr);
        return 2;
    }
    /* Count a final caption without a newline, but no phantom extra row. */
    if (length > 0 && check_caption(row, length)) {
        rejected = 1;
    }
    return rejected;
}
