/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/draft.c
 *
 * PURPOSE:
 *   Reserve the exact number of bytes needed for a terminated command-line string.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char *argv[])
{
    if (argc != 2)
        return 2;
    size_t bytes = strlen(argv[1]) + 1;
    char *text = malloc(bytes);
    if (!text) {
        fputs("Allocation failed\n", stderr);
        return 1;
    }
    memcpy(text, argv[1], bytes);
    printf("Bytes: %zu\nText: %s\n", bytes, text);
    free(text);
    return 0;
}
