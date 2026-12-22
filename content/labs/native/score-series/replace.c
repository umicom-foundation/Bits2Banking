/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/replace.c
 *
 * PURPOSE:
 *   Keep the destination unchanged if the complete greeting cannot fit.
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

int replace(char *out, size_t capacity, const char *text)
{
    size_t length = strlen(text);
    if (length >= capacity)
        return 0;
    memmove(out, text, length + 1);
    return 1;
}

int main(void)
{
    char text[12] = "hello";
    int changed = replace(text, sizeof text, "hello, world");
    printf("Changed: %d\nText: %s\n", changed, text);
    return 0;
}
