/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-c/practical/125/lesson125.c
 *
 * PURPOSE:
 *   Count overlapping pairs.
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
    const char line[] = "value value value";
    size_t size = strlen(line);
    size_t pos = 0;
    size_t matches = 0;
    bool previous = false;
    size_t first = 0;
    while (pos < size) {
        while (pos < size && !letter(line[pos])) ++pos;
        if (pos == size) break;
        size_t start = pos;
        while (pos < size && letter(line[pos])) ++pos;
        size_t length = pos - start;
        if (previous && length == strlen("value") &&
            memcmp(line + start, "value", length) == 0) {
            printf("Column %zu\n", first + 1);
            ++matches;
        }
        // The next word can pair only with the one we just read.
        previous = length == strlen("value") &&
                   memcmp(line + start, "value", length) == 0;
        first = start;
    }
    printf("Matches %zu\n", matches);
    return 0;
}
