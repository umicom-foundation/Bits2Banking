/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/keep-working-guide.c
 *
 * PURPOSE:
 *   Check a refused replacement and confirm the original matching pages are still available.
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

static int original_lifts(const struct DeskGuide *guide)
{
    const size_t pages[] = {2, 4, 5};
    const int ids[] = {30, 17, 42};
    struct Matches group = caption_range(guide->list, guide->book.count, "lift");
    if (group.stop - group.first != 3) return 0;
    for (size_t i = 0; i < 3; ++i) {
        const struct Slip *slip = &guide->list[group.first + i];
        if (slip->page != pages[i] || slip->picture.id != ids[i])
            return 0;
    }
    return 1;
}

int main(void)
{
    struct DeskGuide desk = {0};
    if (!open_guide("reception.csv", &desk)) return 1;
    if (!original_lifts(&desk)) {
        close_guide(&desk);
        return 1;
    }
    int accepted = open_guide("repeat-id.csv", &desk);
    if (accepted) puts("Replacement loaded");
    else puts("Replacement refused");
    int kept = original_lifts(&desk);
    puts(kept ? "Original lift pages available" : "Lift pages changed");
    close_guide(&desk);
    return accepted || !kept;
}
