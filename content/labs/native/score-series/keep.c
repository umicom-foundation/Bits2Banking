/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/keep.c
 *
 * PURPOSE:
 *   Transfer ownership of an independent string copy to the caller.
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

/* On success the caller owns the returned allocation. */
char *duplicate(const char *text)
{
    size_t bytes = strlen(text) + 1;
    char *copy = malloc(bytes);
    if (copy)
        memcpy(copy, text, bytes);
    return copy;
}

int main(void)
{
    char text[] = "hello, world";
    char *saved = duplicate(text);
    if (!saved) {
        fputs("Allocation failed\n", stderr);
        return 1;
    }
    text[0] = 'H';
    printf("Current: %s\nSaved: %s\n", text, saved);
    free(saved);
    return 0;
}
