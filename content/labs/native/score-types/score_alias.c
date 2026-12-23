/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-types/score_alias.c
 *
 * PURPOSE:
 *   Use an alias to distinguish a score from its index when reading the program.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

typedef int Score;

int main(void)
{
    Score scores[] = {72, 73, 33};
    int index = 1;
    Score selected = scores[index];
    int original = selected;

    printf("Selected = %d\n", selected);
    printf("As int   = %d\n", original);
    printf("Same size = %s\n", sizeof(Score) == sizeof(int) ? "yes" : "no");
    return 0;
}
