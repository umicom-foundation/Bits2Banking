/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/preserve-open.c
 *
 * PURPOSE:
 *   Reject an invalid final score without replacing the open results.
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
    int second = load_results("invalid-end.csv", &list);
    printf("Second status: %d\nStill open: %zu\n", second, list.count);
    int ok = second == 1 && list.count == 5 && list.rows[4].score == 0;
    release(&list);
    return !ok;
}
