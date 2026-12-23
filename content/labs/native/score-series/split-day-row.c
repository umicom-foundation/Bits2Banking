/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/split-day-row.c
 *
 * PURPOSE:
 *   Split a fixed-width date from its expected day number without changing the source.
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
    const char row[] = "2024-07-04,186";
    const char *comma = strchr(row, ',');
    if (!comma || comma - row != 10 || !comma[1])
        return 1;
    printf("Date: %.10s\n", row);
    printf("Expected day: %s\n", comma + 1);
    printf("Row: %s\n", row);
    return 0;
}
