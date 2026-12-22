/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/first-changed-line.c
 *
 * PURPOSE:
 *   Repeat a pair of reads and report the first difference.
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

int main(void)
{
    FILE *a = fopen("approved-prints.csv", "rb");
    if (!a) {
        puts("Check the original");
        return 1;
    }
    FILE *b = fopen("short-lobby.csv", "rb");
    if (!b) {
        puts("Check the copy");
        if (fclose(a) != 0) puts("Original close error");
        return 1;
    }
    int failed = 0;
    for (size_t line = 1; ; ++line) {
        struct Row one, two;
        enum RowResult x = read_row(a, &one);
        enum RowResult y = read_row(b, &two);
        if (x == ROW_END && y == ROW_END) {
            puts("Same lines");
            break;
        }
        if (x != ROW_OK || y != ROW_OK) {
            printf("Check input at line %zu\n", line);
            failed = 1;
            break;
        }
        if (strcmp(one.text, two.text) != 0) {
            printf("Line %zu\nOriginal [%s]\nCopy     [%s]\n",
                   line, one.text, two.text);
            break;
        }
    }
    int left = fclose(a);
    int right = fclose(b);
    if (left || right) {
        puts("Close error");
        return 1;
    }
    return failed;
}
