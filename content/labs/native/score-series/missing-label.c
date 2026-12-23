/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/missing-label.c
 *
 * PURPOSE:
 *   Keep a missing name distinct from a successful match at index zero.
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

struct label { char name[9]; size_t line; };

static size_t locate(const struct label *names, size_t count, const char *key)
{
    for (size_t i = 0; i < count; ++i)
        if (strcmp(names[i].name, key) == 0)
            return i;
    return count;
}

int main(void)
{
    const struct label names[] = {{"sum", 9}, {"average", 10}};
    const char *keys[] = {"sum", "output"};
    size_t count = sizeof names / sizeof names[0];
    for (size_t i = 0; i < 2; ++i) {
        size_t pos = locate(names, count, keys[i]);
        if (pos == count)
            printf("%s missing\n", keys[i]);
        else
            printf("%s at index %zu, line %zu\n", keys[i], pos, names[pos].line);
    }
    return 0;
}
