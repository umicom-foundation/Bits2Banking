/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/read-five.c
 *
 * PURPOSE:
 *   Count records loaded from the five-score file separately from its header.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "list-file.h"
#include <stdio.h>

int main(void)
{
    struct list list = {0};
    int status = load_results("five.csv", &list);
    if (status)
        return status;
    printf("Rows: %zu\n", list.count);
    struct result last = list.rows[list.count - 1];
    printf("Last: %d,%d\n", last.position, last.score);
    release(&list);
    return 0;
}
