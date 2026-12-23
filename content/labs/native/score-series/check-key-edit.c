/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/check-key-edit.c
 *
 * PURPOSE:
 *   Change a single key to isolate the missing and extra categories.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "topic-diff.h"
#include <stdio.h>

int main(void)
{
    struct topics edited = outline;
    /* Deliberate mismatch. The title still belongs to lesson 50. */
    edited.rows[3].number = 49;
    struct changes d = compare_topics(&outline, &edited);
    printf("Missing %zu  Extra %zu  Changed %zu\n", d.missing, d.extra, d.changed);
    return d.missing != 1 || d.extra != 1 || d.changed != 0;
}
