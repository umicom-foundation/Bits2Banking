/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/last-request.c
 *
 * PURPOSE:
 *   Compare the last accepted request with an extra request beyond capacity.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "line-choice.h"
#include <stdio.h>

int main(void)
{
    struct choices list;
    size_t bad;
    if (read_choices("eight-lines.txt", 13, &list, &bad) ||
        list.count != CHOICES)
        return 2;
    printf("Last request: %zu\n", list.line[CHOICES - 1]);
    int status = read_choices("nine-lines.txt", 13, &list, &bad);
    printf("Refused row: %zu\n", bad);
    return status != 1 || bad != CHOICES + 1;
}
