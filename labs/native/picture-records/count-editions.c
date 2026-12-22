/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/count-editions.c
 *
 * PURPOSE:
 *   Compare the page and picture numbers for one exact caption in two separate guides.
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

static void report(const char *edition, const struct DeskGuide *guide)
{
    struct Matches group = caption_range(guide->list, guide->book.count, "lift");
    printf("%s  %zu matches\n", edition, group.stop - group.first);
    for (size_t i = group.first; i < group.stop; ++i)
        printf("ID %d  page %zu\n", guide->list[i].picture.id,
               guide->list[i].page);
}

int main(void)
{
    struct DeskGuide old = {0}, next = {0};
    int ready = open_guide("reception.csv", &old) &&
                open_guide("revised.csv", &next);
    if (ready) {
        report("Original", &old);
        report("Revised", &next);
    } else {
        puts("Check both editions");
    }
    close_guide(&next);
    close_guide(&old);
    return !ready;
}
