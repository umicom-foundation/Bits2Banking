/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/read-in-pairs.c
 *
 * PURPOSE:
 *   Advance each stream exactly once before comparing the text.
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
    struct Row one, two;
    enum RowResult first = read_row(a, &one);
    enum RowResult second = read_row(b, &two);
    int left = fclose(a);
    int right = fclose(b);
    if (left || right) {
        puts("Close error");
        return 1;
    }
    if (first != ROW_OK || second != ROW_OK) {
        puts("Need a readable first line in each file");
        return 1;
    }
    printf("Original [%s]\nCopy     [%s]\n", one.text, two.text);
    puts(strcmp(one.text, two.text) == 0 ? "Headings agree" : "Check heading");
    return 0;
}
