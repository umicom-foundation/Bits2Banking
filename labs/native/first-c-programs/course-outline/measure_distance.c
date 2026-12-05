/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/measure_distance.c
 *
 * PURPOSE:
 *   Compare integer and floating-point magnitudes and find the length of a diagonal.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <math.h>
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int difference = -3;
    long offset = -120L;
    double correction = -1.25;
    double across = 3.0;
    double down = 4.0;

    printf("Difference magnitude: %d\n", abs(difference));
    printf("Offset magnitude: %ld\n", labs(offset));
    printf("Correction magnitude: %.2f\n", fabs(correction));
    printf("Diagonal with hypot: %.2f\n", hypot(across, down));
    printf("Square root of 25: %.2f\n", sqrt(25.0));
    return 0;
}
