/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/sort-the-keys.c
 *
 * PURPOSE:
 *   See why changing letter case after sorting can separate matching keys.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "caption-index.h"
#include "desk-key.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct Picture copies[] = {{30, "Lift"}, {12, "West door"}, {42, "lift"}};
    struct Slip list[3];
    puts("After conversion");
    for (size_t i = 0; i < 3; ++i) {
        struct DeskKey key;
        if (!desk_key(copies[i].title, &key)) return 1;
        memcpy(copies[i].title, key.text, sizeof key.text);
        puts(copies[i].title);
    }
    if (!make_index(copies, 3, list, 3)) return 1;
    puts("After sorting");
    for (size_t i = 0; i < 3; ++i)
        printf("%s  page %zu\n", list[i].picture.title, list[i].page);
    return 0;
}
