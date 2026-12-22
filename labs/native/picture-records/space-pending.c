/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/space-pending.c
 *
 * PURPOSE:
 *   Delay copying a space until another word begins.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

int main(void)
{
    const char typed[] = "  East  Lobby  ";
    char result[sizeof typed];
    size_t used = 0;
    int gap = 0;
    for (size_t i = 0; typed[i]; ++i) {
        if (typed[i] == ' ') {
            gap = used != 0;
            continue;
        }
        if (gap) result[used++] = ' ';
        gap = 0;
        result[used++] = typed[i];
    }
    result[used] = '\0';
    printf("Before [%s]\n", typed);
    printf("After  [%s]\n", result);
    return 0;
}
