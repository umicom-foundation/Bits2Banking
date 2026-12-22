/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/open-the-pair.c
 *
 * PURPOSE:
 *   Keep a separate position in each file and close both streams.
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
    FILE *original = fopen("approved-prints.csv", "rb");
    if (!original) {
        puts("Cannot open approved-prints.csv");
        return 1;
    }
    FILE *copy = fopen("short-lobby.csv", "rb");
    if (!copy) {
        puts("Cannot open short-lobby.csv");
        if (fclose(original) != 0) puts("Original close error");
        return 1;
    }
    puts("Both files open for reading");
    int a = fclose(original);
    int b = fclose(copy);
    if (a || b) {
        puts("Check file close");
        return 1;
    }
    return 0;
}
