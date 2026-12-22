/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/ending.c
 *
 * PURPOSE:
 *   Distinguish a final line without a newline from a file with no data.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static size_t count_rows(const char *text)
{
    size_t rows = 0;
    int pending = 0;
    for (size_t i = 0; text[i] != '\0'; ++i) {
        if (text[i] == '\n') {
            ++rows;
            pending = 0;
        } else {
            pending = 1;
        }
    }
    return rows + (size_t)pending;
}

int main(void)
{
    printf("With Enter: %zu\n", count_rows("5: Bay 2\n8: East door\n"));
    printf("Without: %zu\n", count_rows("5: Bay 2\n8: East door"));
    printf("Empty: %zu\n", count_rows(""));
    printf("Blank line: %zu\n", count_rows("\n"));
    return 0;
}
