/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/print-the-gaps.c
 *
 * PURPOSE:
 *   Print each page in a group with a separator between neighbouring results.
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

int main(void)
{
    struct DeskGuide guide = {0};
    if (!open_guide("reception.csv", &guide)) return 1;
    const struct Slip *list = guide.list;
    for (size_t i = 0; i < guide.book.count; ) {
        struct Matches group = caption_range(list, guide.book.count,
                                             list[i].picture.title);
        size_t page = list[i].page;
        printf("%s  ", guide.book.items[page - 1].title);
        for (size_t j = i; j < group.stop; ++j) {
            if (j != i) printf(", ");
            printf("%zu", list[j].page);
        }
        putchar('\n');
        i = group.stop;
    }
    close_guide(&guide);
    return 0;
}
