/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/format.c
 *
 * PURPOSE:
 *   Format a score into an array that belongs to the calling function.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

int format_score(char *out, size_t capacity, int score)
{
    int needed = snprintf(out, capacity, "%d", score);
    return needed >= 0 && (size_t)needed < capacity;
}

int main(void)
{
    char text[4];
    if (!format_score(text, sizeof text, 100)) {
        puts("Formatting failed");
        return 1;
    }
    puts(text);
    return 0;
}
