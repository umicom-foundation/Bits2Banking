/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/which-line.c
 *
 * PURPOSE:
 *   Compare the text at the same position in two lists.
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
    const char *original[] = {
        "id,title", "8,East entry", "30,Lift", "44,Lift lobby", "21,Side ramp"
    };
    const char *copy[] = {
        "id,title", "8,East entry", "30,Lift", "44,Lift", "21,Side ramp"
    };
    size_t count = sizeof original / sizeof original[0];
    size_t other = sizeof copy / sizeof copy[0];
    size_t i = 0;
    while (i < count && i < other && strcmp(original[i], copy[i]) == 0)
        ++i;

    if (i < count || i < other)
        printf("First difference on line %zu\n", i + 1);
    else
        puts("Same lines");
    return 0;
}
