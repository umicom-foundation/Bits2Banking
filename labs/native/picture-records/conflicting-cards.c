/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/conflicting-cards.c
 *
 * PURPOSE:
 *   Count matches before deciding whether to supply a caption.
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

static void look(int wanted)
{
    const struct Card tray[] = {
        {44, "Lift lobby"}, {8, "East entry"}, {44, "Side ramp"}
    };
    size_t matches = 0, position = 0;
    for (size_t i = 0; i < sizeof tray / sizeof tray[0]; ++i) {
        if (tray[i].number == wanted) {
            position = i;
            ++matches;
        }
    }
    printf("%d  ", wanted);
    if (matches == 0) puts("No card");
    else if (matches == 1) puts(tray[position].caption);
    else puts("Check repeated number");
}

int main(void)
{
    look(21);
    look(8);
    look(44);
    return 0;
}
