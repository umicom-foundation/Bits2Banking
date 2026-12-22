/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/which-card.c
 *
 * PURPOSE:
 *   Remember the position of each match before showing a numbered choice.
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

int main(void)
{
    const char *desk[] = {"east entry", "north lift", "east lobby", "side ramp"};
    size_t found[4];
    size_t used = 0;
    for (size_t i = 0; i < 4; ++i)
        if (strncmp(desk[i], "east", 4) == 0)
            found[used++] = i;

    size_t choice = 2;
    if (choice < 1 || choice > used) {
        puts("Choose a result on the list");
        return 1;
    }
    size_t card = found[choice - 1];
    printf("Choice %zu  Card %zu  %s\n", choice, card, desk[card]);
    return 0;
}
