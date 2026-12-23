/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/seven-mean.c
 *
 * PURPOSE:
 *   Recalculate the mean from the updated count and verify a separately saved table.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "list-file.h"
#include "list-copy.h"
#include <stdio.h>

int main(void)
{
    struct list list = {0};
    int status = load_results("five.csv", &list);
    if (status)
        return status;
    if (!add_two(&list, (struct result){6, 72}, (struct result){7, 33}))
        status = 1;
    else
        status = save_results("seven-new.csv", &list);
    if (!status) {
        int sum = 0;
        for (size_t i = 0; i < list.count; ++i)
            sum += list.rows[i].score;
        printf("Rows: %zu  Total: %d\n", list.count, sum);
        printf("Mean: %.2f\n", (double)sum / list.count);
    }
    release(&list);
    return status;
}
