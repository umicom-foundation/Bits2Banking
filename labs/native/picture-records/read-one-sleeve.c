/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/read-one-sleeve.c
 *
 * PURPOSE:
 *   Split a sleeve entry at its second space and validate both parts.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "shoot.h"
#include "mark-number.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *text = "B 09:57 44";
    if (strlen(text) < 9 || text[7] != ' ') {
        puts("Check spacing");
        return 1;
    }
    char label[8] = {0};
    memcpy(label, text, 7);
    struct Shot shot;
    const char *problem = read_shot(label, &shot);
    if (problem) {
        puts(problem);
        return 1;
    }
    int number;
    if (!mark_number(text + 8, &number)) {
        puts("Check number");
        return 1;
    }
    printf("Label [%s]  Photo %d\n", label, number);
    return 0;
}
