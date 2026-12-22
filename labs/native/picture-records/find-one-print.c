/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/find-one-print.c
 *
 * PURPOSE:
 *   Trace a linear search until the first matching number is found.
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
    int wanted = 44;
    for (size_t i = 0; i < count; ++i) {
        printf("Checking %d\n", guide[i].number);
        if (guide[i].number == wanted) {
            puts(guide[i].caption);
            return 0;
        }
    }
    puts("No matching photo");
    return 0;
}
