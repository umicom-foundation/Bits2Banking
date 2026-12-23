/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-types/score_mean.c
 *
 * PURPOSE:
 *   Return the empty state before reading scores or performing a division.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "score_mean.h"

MeanResult calculate_mean(const Score scores[], size_t count)
{
    MeanResult result = { .status = MEAN_EMPTY, .value = 0.0 };
    if (count == 0) {
        return result;
    }

    double sum = 0.0;
    for (size_t i = 0; i < count; ++i) {
        sum += scores[i];
    }
    result.value = sum / count;
    result.status = MEAN_READY;
    return result;
}
