/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/slip-open.c
 *
 * PURPOSE:
 *   Open a receipt from a second process and inspect its first line without changing the file.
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
    FILE *in = fopen("desk41.txt", "rb");
    if (!in) {
        puts("Cannot open desk41.txt");
        return 1;
    }
    char line[32];
    int found = fgets(line, sizeof line, in) != NULL;
    int failed = ferror(in);
    int closed = fclose(in);
    if (!found || failed || closed != 0) {
        puts("Could not read the first line");
        return 1;
    }
    printf("First field: [%s]\n", line);
    return 0;
}
