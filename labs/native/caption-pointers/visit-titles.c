/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/caption-pointers/visit-titles.c
 *
 * PURPOSE:
 *   Use a callback to format each picture in a single walk through an array.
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

typedef void (*Display)(const char *);

static void full(const char *title)
{
    puts(title);
}

static void length(const char *title)
{
    printf("%zu bytes\n", strlen(title));
}

static void report(const char *const titles[], size_t count, Display show)
{
    for (size_t i = 0; i < count; ++i) {
        show(titles[i]);
    }
}

int main(void)
{
    const char *titles[] = {"Bay 2", "East door", "North entry"};
    size_t count = sizeof titles / sizeof titles[0];

    report(titles, count, full);
    report(titles, count, length);
    return 0;
}
