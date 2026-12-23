/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/check-title-edit.c
 *
 * PURPOSE:
 *   Keep the number fixed while shortening just one title.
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
    edited.rows[0] = (struct topic){41, "The while"};
    struct changes d = compare_topics(&outline, &edited);
    printf("Missing %zu  Extra %zu  Changed %zu\n", d.missing, d.extra, d.changed);
    return d.missing != 0 || d.extra != 0 || d.changed != 1;
}
