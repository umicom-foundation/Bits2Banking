/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-c/practical/126/lesson126.c
 *
 * PURPOSE:
 *   Highlight an exact match in the original line.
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
    size_t size = strlen(line);
    size_t pos = 0;
    while (pos < size) {
        if (!letter(line[pos])) {
            putchar(line[pos]);
            ++pos;
            continue;
        }
        size_t start = pos;
        while (pos < size && letter(line[pos])) ++pos;
        size_t count = pos - start;
        bool hit = count == 5 && memcmp(line + start, "value", count) == 0;
        if (hit) putchar('[');
        if (fwrite(line + start, 1, count, stdout) != count) return 1;
        if (hit) putchar(']');
    }
    putchar('\n');
    return ferror(stdout) ? 1 : 0;
}
