/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/match-offset.c
 *
 * PURPOSE:
 *   Measure a successful match from the start of its own string.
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
    const char name[] = "output";
    const char *hit = strstr(name, "put");
    if (hit == NULL) {
        puts("No match");
        return 0;
    }
    printf("Offset: %td\n", hit - name);
    printf("Column: %td\n", hit - name + 1);
    return 0;
}
