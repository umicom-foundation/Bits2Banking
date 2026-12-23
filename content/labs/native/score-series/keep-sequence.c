/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/keep-sequence.c
 *
 * PURPOSE:
 *   Check that a bad request cannot change the approved sequence.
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
    struct choices current;
    size_t bad;
    if (read_choices("return-path.txt", 13, &current, &bad))
        return 2;
    struct choices before = current;
    int status = read_choices("invalid-jump.txt", 13, &current, &bad);
    int same = current.count == before.count;
    for (size_t i = 0; same && i < before.count; ++i)
        same = before.line[i] == current.line[i];
    printf("Bad row: %zu\nUnchanged: %d\n", bad, same);
    return status != 1 || bad != 2 || !same;
}
