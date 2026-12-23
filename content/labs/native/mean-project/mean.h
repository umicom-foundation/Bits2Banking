/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/mean-project/mean.h
 *
 * PURPOSE:
 *   Declare the common calculation for callers that supply a nonempty array.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BITS2BANKING_MEAN_H
#define BITS2BANKING_MEAN_H

#include <stddef.h>

/* Supply count readable scores, with count greater than zero. */
double mean(const int values[], size_t count);

#endif
