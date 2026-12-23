/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/map-lines.c
 *
 * PURPOSE:
 *   Map every selected statement to a revised source before printing the new numbers.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "listing.h"
#include "line-choice.h"
#include <stdio.h>

int main(void)
{
    struct listing a, b;
    struct choices plan;
    size_t bad, mapped[CHOICES];
    if (!read_listing("average-before.txt", &a) ||
        !read_listing("average-after.txt", &b) ||
        read_choices("review-order.txt", a.count, &plan, &bad))
        return 2;
    for (size_t i = 0; i < plan.count; ++i) {
        const char *text = line_at(&a, plan.line[i]);
        if (!text || !*text || find_text(&b, text, &mapped[i]) != UNIQUE)
            return 1;
    }
    for (size_t i = 0; i < plan.count; ++i)
        printf("%zu -> %zu\n", plan.line[i], mapped[i]);
    return 0;
}
