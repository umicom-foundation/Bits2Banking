/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/slip-bytes.c
 *
 * PURPOSE:
 *   Count stored bytes and line feeds, then distinguish a normal end from a read error.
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
        puts("Open the folder containing desk41.txt");
        return 1;
    }
    size_t bytes = 0, feeds = 0;
    int ch;
    while ((ch = fgetc(in)) != EOF) {
        ++bytes;
        if (ch == '\n') {
            ++feeds;
        }
    }
    int failed = ferror(in);
    int closed = fclose(in);
    if (failed || closed != 0) {
        puts("The count is incomplete");
        return 1;
    }
    printf("Bytes: %zu\nLine feeds: %zu\n", bytes, feeds);
    return 0;
}
