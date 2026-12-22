/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/lines.c
 *
 * PURPOSE:
 *   Read short text lines and account for the newline kept by fgets.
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
    FILE *in = fopen("original.txt", "r");
    if (in == NULL) {
        puts("Cannot open original.txt");
        return 1;
    }
    char line[40];
    while (fgets(line, sizeof line, in) != NULL) {
        line[strcspn(line, "\r\n")] = '\0';
        puts(line);
    }
    int failed = ferror(in);
    if (fclose(in) != 0 || failed) {
        puts("Incomplete read");
        return 1;
    }
    return 0;
}
