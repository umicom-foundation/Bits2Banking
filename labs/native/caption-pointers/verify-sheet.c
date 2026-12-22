/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/caption-pointers/verify-sheet.c
 *
 * PURPOSE:
 *   Compare a saved sheet with the expected text and locate the first difference.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static int compare(FILE *in)
{
    const char *expected[] = {
        "5: Bay 2\n", "7: North entry\n", "8: East door\n"
    };
    size_t count = sizeof expected / sizeof expected[0];
    for (size_t row = 0; row < count; ++row) {
        const char *line = expected[row];
        for (size_t i = 0; line[i] != '\0'; ++i) {
            int ch = fgetc(in);
            if (ch == EOF && ferror(in)) {
                return 2;
            }
            if (ch != (unsigned char)line[i]) {
                printf("Difference at row %zu, column %zu\n", row + 1, i + 1);
                return 1;
            }
        }
    }
    int extra = fgetc(in);
    if (extra != EOF) {
        puts("Extra text after row 3");
        return 1;
    }
    return ferror(in) ? 2 : 0;
}

int main(int argc, char *argv[])
{
    if (argc != 2) {
        puts("Supply one sheet name");
        return 2;
    }
    FILE *in = fopen(argv[1], "r");
    if (in == NULL) {
        puts("Could not open the sheet");
        return 2;
    }
    int result = compare(in);
    if (fclose(in) != 0) {
        result = 2;
    }
    if (result == 0) {
        puts("All three rows match");
    } else if (result == 2) {
        puts("Could not finish checking the sheet");
    }
    return result;
}
