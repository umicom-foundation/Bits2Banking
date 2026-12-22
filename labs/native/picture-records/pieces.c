/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/pieces.c
 *
 * PURPOSE:
 *   Track the fragments returned when a line exceeds a small buffer.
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
    char part[6];
    while (fgets(part, sizeof part, in) != NULL) {
        char *stop = strchr(part, '\n');
        if (stop != NULL) {
            *stop = '\0';
        }
        printf("[%s] %s\n", part, stop ? "break" : "piece");
        if (stop != NULL) {
            break;
        }
    }
    int failed = ferror(in);
    if (fclose(in) != 0 || failed) {
        puts("Incomplete read");
        return 1;
    }
    return 0;
}
