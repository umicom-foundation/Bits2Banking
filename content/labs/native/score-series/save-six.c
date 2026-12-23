/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/save-six.c
 *
 * PURPOSE:
 *   Append a sixth result in memory and save to an unused file name.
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
    if (insert(&list, list.count, (struct result){6, 72}) != ADDED)
        status = 1;
    else
        status = save_results("six-new.csv", &list);
    if (!status)
        printf("Checked %zu rows\n", list.count);
    release(&list);
    return status;
}
