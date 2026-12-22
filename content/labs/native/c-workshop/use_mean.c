/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/use_mean.c
 *
 * PURPOSE:
 *   Build one program from two C files.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

#include "mean.h"

int main(void)
{
    printf("%.2f\n", mean_three(72, 73, 33));
    return 0;
}
