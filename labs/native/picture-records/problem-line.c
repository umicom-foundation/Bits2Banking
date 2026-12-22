/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/problem-line.c
 *
 * PURPOSE:
 *   Keep a file line number separate from the number of accepted cards.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "shelf-file.h"
#include <stdio.h>

static void check(const char *name)
{
    struct Shelf s = {0};
    struct Report report = load_shelf(name, &s);
    printf("%s  ", name);
    if (report.result == SHELF_ROW)
        printf("Line %zu  %s\n", report.line, change_message(report.detail));
    else
        puts(shelf_message(report.result));
}

int main(void)
{
    check("desk-letter.txt");
    check("desk-clash.txt");
    check("desk-fifth.txt");
    return 0;
}
