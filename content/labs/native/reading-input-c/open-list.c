/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/open-list.c
 *
 * PURPOSE:
 *   Open a local text file for reading and handle an unsuccessful open before using the stream.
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
    FILE *list = fopen("visitors.txt", "r");
    if (list == NULL) {
        perror("visitors.txt");
        return 1;
    }
    puts("Opened visitors.txt for reading.");
    if (fclose(list) != 0) {
        perror("Closing visitors.txt");
        return 1;
    }
    puts("Closed the list.");
    return 0;
}
