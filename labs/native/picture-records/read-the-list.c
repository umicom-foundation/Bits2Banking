/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/read-the-list.c
 *
 * PURPOSE:
 *   Use an array of structures and stop at the number of names in use.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

struct Bookmark {
    char name[13];
    int photo;
};

int main(void)
{
    const struct Bookmark list[4] = {
        {"arrival", 12}, {"window", 17}, {"ramp", 21}
    };
    const size_t count = 3;
    for (size_t i = 0; i < count; ++i)
        printf("%zu  %s  %d\n", i + 1, list[i].name, list[i].photo);
    return 0;
}
