/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/read-the-heading.c
 *
 * PURPOSE:
 *   Recognise the end of a line inside a C string.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <string.h>

int main(void)
{
    FILE *file = fopen("approved-prints.csv", "rb");
    if (!file) {
        puts("Check approved-prints.csv");
        return 1;
    }
    char heading[32];
    if (!fgets(heading, sizeof heading, file)) {
        puts(ferror(file) ? "Read error" : "Empty file");
        if (fclose(file) != 0) puts("Close error");
        return 1;
    }
    if (fclose(file) != 0) {
        puts("Close error");
        return 1;
    }
    for (size_t i = 0; heading[i]; ++i) {
        if (heading[i] == '\r') printf("[CR]");
        else if (heading[i] == '\n') printf("[LF]");
        else putchar(heading[i]);
    }
    printf("\nLength %zu\n", strlen(heading));
    return 0;
}
