/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/check-an-index.c
 *
 * PURPOSE:
 *   Compare the saved file with an independently written reference and locate the first difference.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static const char expected[] =
    "Bay lift  9\n"
    "East entry  3, 8\n"
    "Lift  2, 4-5\n"
    "Lift lobby  7\n"
    "Side ramp  6\n"
    "West door  1\n";

static int compare(FILE *file)
{
    size_t line = 1, column = 1;
    for (size_t i = 0; ; ++i) {
        int ch = fgetc(file);
        if (ch == EOF && ferror(file)) {
            puts("Read error");
            return 0;
        }
        if (!expected[i] && ch == EOF) return 1;
        if (!expected[i] || ch != (unsigned char)expected[i]) {
            printf("Check line %zu column %zu\n", line, column);
            return 0;
        }
        if (ch == '\n') {
            ++line;
            column = 1;
        } else {
            ++column;
        }
    }
}

int main(void)
{
    FILE *file = fopen("guide-index.txt", "rb");
    if (!file) {
        puts("Open the saved index first");
        return 1;
    }
    int same = compare(file);
    if (fclose(file) != 0) return 1;
    if (same) puts("Index agrees");
    return !same;
}
