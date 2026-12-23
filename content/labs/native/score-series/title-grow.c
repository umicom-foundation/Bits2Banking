/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/title-grow.c
 *
 * PURPOSE:
 *   Extend a saved prefix without losing the original pointer on failure.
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
    const char title[] =
        "11. Fundamental Data Types: int, char, float and double, Their Sizes and Ranges";
    size_t used = 63;
    char *text = malloc(used + 1);
    if (!text)
        return 2;
    memcpy(text, title, used);
    text[used] = '\0';
    printf("Saved %zu bytes\n", strlen(text));
    char *more = realloc(text, sizeof title);
    if (!more) {
        free(text);
        return 2;
    }
    text = more;
    /* Include the terminator when copying the remaining bytes. */
    memcpy(text + used, title + used, sizeof title - used);
    printf("Added [%s]\n", text + used);
    printf("Complete %zu bytes\n", strlen(text));
    free(text);
    return 0;
}
