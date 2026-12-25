/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-c/practical/122/lesson122.c
 *
 * PURPOSE:
 *   Keep the start and end of a match.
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
#include <stdbool.h>

static bool letter(char ch)
{
    return (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z');
}

int main(void)
{
    const char line[] = "col 3 expected value";
    size_t size = strlen(line);
    size_t pos = 0;
    while (pos < size) {
        while (pos < size && !letter(line[pos])) ++pos;
        if (pos == size) break;
        size_t start = pos;
        while (pos < size && letter(line[pos])) ++pos;
        size_t length = pos - start;
        printf("%.*s [%zu,%zu)\n", (int)length, line + start, start, pos);
    }
    return 0;
}
