/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-outline/limits.c
 *
 * PURPOSE:
 *   Display the host sizes and ranges of four C types.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <float.h>
#include <limits.h>
#include <stdio.h>

int main(void)
{
    printf("Bits in a byte: %d\n", CHAR_BIT);
    printf("char   %zu byte:  %d to %d\n", sizeof(char), CHAR_MIN, CHAR_MAX);
    printf("int    %zu bytes: %d to %d\n", sizeof(int), INT_MIN, INT_MAX);
    printf("float  %zu bytes: %.2e to %.2e\n", sizeof(float), FLT_MIN, FLT_MAX);
    printf("double %zu bytes: %.2e to %.2e\n", sizeof(double), DBL_MIN, DBL_MAX);
    return 0;
}
