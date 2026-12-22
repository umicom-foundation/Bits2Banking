/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/save-one-mark.c
 *
 * PURPOSE:
 *   Create a readable two-line bookmark in a new file and check the last write.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

int main(void)
{
    int id = 17;
    FILE *file = fopen("window.txt", "wbx");
    if (!file) {
        puts("Cannot create window.txt");
        return 1;
    }
    int written = fprintf(file, "reception\n%d\n", id) >= 0;
    int closed = fclose(file) == 0;
    if (!written || !closed) {
        puts("Check the unfinished file");
        return 1;
    }
    puts("Saved window.txt");
    return 0;
}
