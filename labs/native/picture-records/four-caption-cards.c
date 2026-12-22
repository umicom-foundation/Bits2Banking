/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/four-caption-cards.c
 *
 * PURPOSE:
 *   Display each card with both its position and its photo number.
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

int main(void)
{
    const struct Card guide[] = {
        {8, "East entry"}, {30, "Lift"}, {44, "Lift lobby"}, {21, "Side ramp"}
    };
    size_t count = sizeof guide / sizeof guide[0];
    for (size_t i = 0; i < count; ++i) {
        printf("Slot %zu  Photo %d  %s\n",
               i, guide[i].number, guide[i].caption);
    }
    return 0;
}
