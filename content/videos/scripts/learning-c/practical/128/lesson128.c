/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-c/practical/128/lesson128.c
 *
 * PURPOSE:
 *   Show the line after a C search match.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdbool.h>
#include <stdio.h>
#include <string.h>

static bool letter(char c) {
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
}

static bool contains_value(const char *s) {
    size_t i = 0;
    while (s[i]) {
        if (!letter(s[i])) { ++i; continue; }
        size_t start = i;
        while (letter(s[i])) ++i;
        if (i - start == 5 && memcmp(s + start, "value", 5) == 0)
            return true;
    }
    return false;
}

int main(void) {
    const char *lines[] = {
        "value", "expected value", "values", "status", "value"
    };
    bool previous = false;
    for (size_t n = 0; n < sizeof lines / sizeof lines[0]; ++n) {
        bool hit = contains_value(lines[n]);
        bool show = hit || previous;
        if (show) printf("%zu %s\n", n + 1, lines[n]);
        previous = hit;
    }
    return 0;
}
