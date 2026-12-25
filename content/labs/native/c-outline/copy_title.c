/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-outline/copy_title.c
 *
 * PURPOSE:
 *   Allocate enough space for a copy.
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

int main(void)
{
    const char *title = "Total";
    size_t bytes = strlen(title) + 1;
    char *copy = malloc(bytes);
    if (copy == NULL) {
        fputs("No space for title\n", stderr);
        return EXIT_FAILURE;
    }
    memcpy(copy, title, bytes);
    if (bytes > 1)
        copy[0] = 't';
    printf("Bytes: %zu\nOriginal: %s\nCopy: %s\n", bytes, title, copy);
    free(copy);
    return EXIT_SUCCESS;
}
