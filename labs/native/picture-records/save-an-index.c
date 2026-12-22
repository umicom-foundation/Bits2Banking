/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/save-an-index.c
 *
 * PURPOSE:
 *   Write a fresh index file and leave a previous copy alone.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "printed-index.h"

int main(void)
{
    struct DeskGuide guide = {0};
    if (!open_guide("reception.csv", &guide)) {
        puts("Check reception.csv");
        return 1;
    }
    FILE *out = fopen("guide-index.txt", "wbx");
    if (!out) {
        close_guide(&guide);
        puts("Could not create a new index");
        return 1;
    }
    int written = print_index(out, &guide);
    int closed = fclose(out) == 0;
    close_guide(&guide);
    if (!written || !closed) {
        puts("Incomplete index");
        return 1;
    }
    puts("Saved guide-index.txt");
    return 0;
}
