/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/choose-a-line.c
 *
 * PURPOSE:
 *   Check the spelling of a choice and then its position on the menu.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "mark-number.h"
#include <stdio.h>

static void select_line(const char *text, size_t count)
{
    int number;
    printf("[%s]  ", text);
    if (!mark_number(text, &number)) {
        puts("Type a positive number");
        return;
    }
    if ((size_t)number > count) {
        puts("Outside this menu");
        return;
    }
    printf("Position %zu\n", (size_t)number - 1);
}

int main(void)
{
    select_line("2?", 2);
    select_line("3", 2);
    select_line("0", 2);
    select_line("2", 2);
    select_line("1", 0);
    return 0;
}
