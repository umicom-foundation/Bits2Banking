/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/check-topic-key.c
 *
 * PURPOSE:
 *   Separate a valid course number from a match in the selected extract.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "topic-text.h"
#include <stdio.h>

int main(void)
{
    const char *keys[] = {"0", "041", "41", "49", "120", "121", "42x"};
    for (size_t i = 0; i < sizeof keys / sizeof keys[0]; ++i) {
        int n;
        if (!topic_number(keys[i], &n))
            printf("%s invalid\n", keys[i]);
        else
            printf("%s %s\n", keys[i], by_number(&outline, n) ? "listed" : "absent");
    }
    return 0;
}
