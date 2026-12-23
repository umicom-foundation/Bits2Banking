/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/two-results.c
 *
 * PURPOSE:
 *   Keep five results if the second of two proposed additions repeats a position.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "sample-list.h"
#include "list-copy.h"
#include <stdio.h>

int main(void)
{
    struct list list = {0};
    if (!sample(&list, 5))
        return 1;
    struct result first = {6, 72};
    int bad = add_two(&list, first, (struct result){6, 33});
    printf("After duplicate: %zu\n", list.count);
    int good = add_two(&list, first, (struct result){7, 33});
    printf("After distinct positions: %zu\n", list.count);
    int ok = !bad && good && list.count == 7;
    release(&list);
    return !ok;
}
