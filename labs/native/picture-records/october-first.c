/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/october-first.c
 *
 * PURPOSE:
 *   See when the order of the characters agrees with calendar order.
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

static void show_first(const char *a, const char *b)
{
    int order = strcmp(a, b);
    if (order < 0) puts(a);
    else if (order > 0) puts(b);
    else puts("Same text");
}

int main(void)
{
    show_first("2024-10-01", "2024-4-03");
    show_first("2024-10-01", "2024-04-03");
    show_first("2024-04-03", "2024-04-03");
    return 0;
}
