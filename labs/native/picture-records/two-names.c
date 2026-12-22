/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/two-names.c
 *
 * PURPOSE:
 *   Keep a short name and a photograph number together in one C structure.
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
    struct Bookmark first = {"arrival", 12};
    struct Bookmark second = {"window", 17};

    printf("%s opens photo %d\n", first.name, first.photo);
    printf("%s opens photo %d\n", second.name, second.photo);
    return 0;
}
