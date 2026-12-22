/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/caption-pointers/audit-titles.c
 *
 * PURPOSE:
 *   Count missing captions with a callback and a caller-owned counter.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

typedef void (*Check)(const char *, size_t *);

static void count_empty(const char *title, size_t *missing)
{
    if (title[0] == '\0') {
        ++(*missing);
    }
}

static void review(const char *const titles[], size_t count,
                   Check inspect, size_t *total)
{
    for (size_t i = 0; i < count; ++i) {
        inspect(titles[i], total);
    }
}

int main(void)
{
    const char *titles[] = {"Bay 2", "", "North entry", ""};
    size_t count = sizeof titles / sizeof titles[0];
    size_t missing = 0;

    review(titles, count, count_empty, &missing);
    printf("Missing: %zu\n", missing);
    return missing == 2 ? 0 : 1;
}
