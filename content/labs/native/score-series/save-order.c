/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/save-order.c
 *
 * PURPOSE:
 *   Verify the expected row order both before saving and after reopening a new file.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "csvfile.h"
#include "move-result.h"
#include "score-output.h"

int main(void)
{
    struct table t, expected;
    int status = load_csv("scores.csv", &t);
    if (!status)
        status = load_csv("moved.csv", &expected);
    if (status)
        return status;
    if (!move_row(&t, 3, 1) || !same_order(&t, &expected)) {
        puts("Unexpected order");
        return 1;
    }
    status = save_checked(&t, "new-order.csv");
    if (!status)
        puts("Checked new-order.csv");
    return status;
}
