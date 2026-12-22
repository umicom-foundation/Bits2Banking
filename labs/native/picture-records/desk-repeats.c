/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/desk-repeats.c
 *
 * PURPOSE:
 *   Report each group of repeated search keys once with its page numbers.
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
    const struct Slip *list = guide.list;
    size_t n = guide.book.count;
    size_t groups = 0;
    for (size_t i = 0; i < n; ) {
        size_t stop = i + 1;
        const char *key = list[i].picture.title;
        while (stop < n && strcmp(list[stop].picture.title, key) == 0)
            ++stop;
        if (stop - i >= 2) {
            printf("%s", key);
            for (size_t j = i; j < stop; ++j) printf("  %zu", list[j].page);
            putchar('\n');
            ++groups;
        }
        i = stop;
    }
    printf("Headings to review  %zu\n", groups);
    close_guide(&guide);
    return 0;
}
