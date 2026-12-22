/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/reader.c
 *
 * PURPOSE:
 *   Consume a complete input line and return a score or a distinct negative result.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>
#include "reader.h"
#include "score.h"

int read_score(void)
{
    int value = 0;
    int digits = 0;
    int invalid = 0;
    int ch;
    while ((ch = getchar()) != EOF && ch != '\n') {
        /* Finish the rejected line before the next call starts reading. */
        if (ch < '0' || ch > '9' || digits == 3) {
            invalid = 1;
        } else if (!invalid) {
            value = value * 10 + (ch - '0');
            ++digits;
        }
    }
    if (ferror(stdin))
        return SCORE_ERROR;
    if (ch == EOF && digits == 0 && !invalid)
        return SCORE_END;
    if (invalid || digits == 0 || !valid_score(value))
        return SCORE_INVALID;
    return value;
}
