/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/a-shorter-copy.c
 *
 * PURPOSE:
 *   Distinguish two matching endings from an extra line in either file.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "row.h"
#include <stdio.h>
#include <string.h>

static int compare(FILE *a, FILE *b)
{
    for (size_t line = 1; ; ++line) {
        struct Row one, two;
        enum RowResult x = read_row(a, &one);
        enum RowResult y = read_row(b, &two);
        if ((x != ROW_OK && x != ROW_END) ||
            (y != ROW_OK && y != ROW_END)) {
            printf("Input problem at line %zu\n", line);
            return 1;
        }
        if (x == ROW_END && y == ROW_END) {
            puts("Same lines");
            return 0;
        }
        if (x == ROW_END || y == ROW_END) {
            printf("Line %zu  Only in %s\n", line,
                   x == ROW_END ? "copy" : "original");
            return 0;
        }
        if (strcmp(one.text, two.text)) {
            printf("Different text on line %zu\n", line);
            return 0;
        }
    }
}

int main(void)
{
    FILE *a = fopen("approved-prints.csv", "rb");
    if (!a) {
        puts("Check the original");
        return 1;
    }
    FILE *b = fopen("last-caption.csv", "rb");
    if (!b) {
        puts("Check the copy");
        if (fclose(a) != 0) puts("Original close error");
        return 1;
    }
    int failed = compare(a, b);
    int left = fclose(a);
    int right = fclose(b);
    if (left || right) {
        puts("Close error");
        return 1;
    }
    return failed;
}
