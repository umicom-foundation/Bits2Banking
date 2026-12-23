/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/mean-project/mean.c
 *
 * PURPOSE:
 *   Share the arithmetic from the array exercise with the file reader.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "mean.h"

double mean(const int values[], size_t count)
{
    double sum = 0.0;
    for (size_t i = 0; i < count; ++i) {
        sum += values[i];
    }
    return sum / count;
}
