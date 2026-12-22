/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/both-entrances.c
 *
 * PURPOSE:
 *   Compare the words in a caption and retain every matching photo number.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <string.h>

struct Card {
    int number;
    char caption[12];
};

int main(void)
{
    const struct Card guide[] = {
        {8, "East entry"}, {44, "Lift lobby"}, {55, "East entry"}
    };
    const char wanted[] = "East entry";
    size_t matches = 0;
    for (size_t i = 0; i < sizeof guide / sizeof guide[0]; ++i) {
        if (strcmp(guide[i].caption, wanted) == 0) {
            printf("Photo %d\n", guide[i].number);
            ++matches;
        }
    }
    printf("Matches %zu\n", matches);
    return 0;
}
