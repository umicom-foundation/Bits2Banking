/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/read-the-header.c
 *
 * PURPOSE:
 *   Check one file heading and distinguish two guides with the same photograph number.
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

static void heading(const char *path)
{
    FILE *file = fopen(path, "rb");
    if (!file) {
        puts("Cannot open list");
        return;
    }
    struct Row first;
    enum RowResult r = read_row(file, &first);
    int closed = fclose(file) == 0;
    printf("%s  ", path);
    if (r != ROW_OK || !closed) puts("Check first line or file");
    else if (strcmp(first.text, "reception") != 0) puts("Wrong collection");
    else puts("Reception heading");
}

int main(void)
{
    heading("front-desk.txt");
    heading("desk-studio.txt");
    return 0;
}
