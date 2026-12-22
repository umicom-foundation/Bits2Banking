/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/mean.c
 *
 * PURPOSE:
 *   Calculate the mean with floating-point addition.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "mean.h"

double mean_three(int a, int b, int c)
{
    return ((double)a + b + c) / 3.0;
}
