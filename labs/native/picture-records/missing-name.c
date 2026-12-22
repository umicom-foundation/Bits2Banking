/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/missing-name.c
 *
 * PURPOSE:
 *   Use the number of entries as a search result that means no match.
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

struct Bookmark {
    char name[13];
    int photo;
};

static void show(const struct Bookmark list[], size_t count, const char *name)
{
    size_t i = 0;
    while (i < count && strcmp(list[i].name, name) != 0)
        ++i;
    if (i == count)
        printf("%s  Name not found\n", name);
    else
        printf("%s  Photo %d\n", name, list[i].photo);
}

int main(void)
{
    const struct Bookmark list[] = {
        {"arrival", 12}, {"window", 17}, {"ramp", 21}
    };
    show(list, 3, "arrival");
    show(list, 3, "office");
    show(list, 3, "ramp");
    return 0;
}
