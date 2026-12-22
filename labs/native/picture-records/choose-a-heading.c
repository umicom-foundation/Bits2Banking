/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/choose-a-heading.c
 *
 * PURPOSE:
 *   Print one heading for each group using the spelling on its earliest page.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "desk-guide.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct DeskGuide guide = {0};
    if (!open_guide("reception.csv", &guide)) return 1;
    const struct Slip *slips = guide.list;
    for (size_t i = 0; i < guide.book.count; ++i) {
        const char *key = slips[i].picture.title;
        if (i > 0 && strcmp(slips[i - 1].picture.title, key) == 0)
            continue;
        size_t page = slips[i].page;
        puts(guide.book.items[page - 1].title);
    }
    close_guide(&guide);
    return 0;
}
