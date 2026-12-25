/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-c/practical/123/lesson123.c
 *
 * PURPOSE:
 *   List every whole-word match.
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
    const char line[] = "value, expected value";
    const char target[] = "value";
    size_t size = strlen(line);
    size_t pos = 0;
    size_t matches = 0;
    while (pos < size) {
        while (pos < size && !letter(line[pos])) ++pos;
        if (pos == size) break;
        size_t start = pos;
        while (pos < size && letter(line[pos])) ++pos;
        size_t length = pos - start;
        if (length == strlen(target) && memcmp(line + start, target, length) == 0) {
            printf("Column %zu\n", start + 1);
            ++matches;
        }
    }
    printf("Matches %zu\n", matches);
    return 0;
}
