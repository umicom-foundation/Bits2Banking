/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/stage-changes.c
 *
 * PURPOSE:
 *   Keep the first score when the second change has no destination.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "amend.h"
#include <stdio.h>

int main(void)
{
    struct table t = {2, {{1, 72}, {2, 73}}};
    struct table notes = {2, {{1, 33}, {3, 72}}};
    int ok = revise(&t, &notes);
    printf("Applied: %d\nFirst score: %d\n", ok, t.rows[0].score);
    return ok || t.rows[0].score != 72;
}
