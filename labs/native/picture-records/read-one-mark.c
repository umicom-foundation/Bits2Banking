/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/read-one-mark.c
 *
 * PURPOSE:
 *   Read two lines into distinct records and check both results before using the text.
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

int main(void)
{
    FILE *file = fopen("window.txt", "rb");
    if (!file) {
        puts("Open the bookmark folder");
        return 1;
    }
    struct Row name, number;
    int ready = read_row(file, &name) == ROW_OK &&
                read_row(file, &number) == ROW_OK;
    int closed = fclose(file) == 0;
    if (!ready || !closed) {
        puts("Check the two lines");
        return 1;
    }
    printf("Collection [%s]\n", name.text);
    printf("Photo text [%s]\n", number.text);
    return 0;
}
