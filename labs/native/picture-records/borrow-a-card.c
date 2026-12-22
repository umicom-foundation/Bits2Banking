/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/borrow-a-card.c
 *
 * PURPOSE:
 *   Return the address of an existing card and check for a missing result.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

struct Card {
    int number;
    char caption[12];
};

static const struct Card *find_card(const struct Card cards[],
                                    size_t count, int wanted)
{
    for (size_t i = 0; i < count; ++i) {
        if (cards[i].number == wanted) return &cards[i];
    }
    return NULL;
}

int main(void)
{
    const struct Card guide[] = {
        {8, "East entry"}, {30, "Lift"}, {44, "Lift lobby"}, {21, "Side ramp"}
    };
    size_t count = sizeof guide / sizeof guide[0];
    const struct Card *answer = find_card(guide, count, 44);
    if (answer) printf("%d  %s\n", answer->number, answer->caption);
    else puts("No card");
    return 0;
}
