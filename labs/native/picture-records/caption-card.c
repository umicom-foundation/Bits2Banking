/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/caption-card.c
 *
 * PURPOSE:
 *   Read two members of a C structure and copy the complete card.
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
    struct Card entrance = {8, "East entry"};
    struct Card lobby = {44, "Lift lobby"};
    struct Card selected = entrance;
    printf("%d  %s\n", selected.number, selected.caption);
    selected = lobby;
    printf("%d  %s\n", selected.number, selected.caption);
    return 0;
}
