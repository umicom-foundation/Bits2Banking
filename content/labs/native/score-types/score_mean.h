/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-types/score_mean.h
 *
 * PURPOSE:
 *   Expose a score type and a mean result whose status says whether the value is usable.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BITS2BANKING_SCORE_MEAN_H
#define BITS2BANKING_SCORE_MEAN_H

#include <stddef.h>

typedef int Score;
enum mean_status { MEAN_EMPTY, MEAN_READY };

typedef struct mean_result {
    enum mean_status status;
    double value;
} MeanResult;

/* A positive count requires that many readable scores.
   Use the value only when the status is MEAN_READY. */
MeanResult calculate_mean(const Score scores[], size_t count);

#endif
