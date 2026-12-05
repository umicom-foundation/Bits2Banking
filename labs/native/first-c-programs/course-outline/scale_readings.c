/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/scale_readings.c
 *
 * PURPOSE:
 *   Use natural and base-ten logarithms and evaluate a small calibration polynomial.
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

int main(void)
{
    double ratio = 8.0;
    double signal = 1000.0;
    double sample = 2.0;
    double natural = log(ratio);
    double calibrated = (2.0 * sample + 3.0) * sample + 1.0;

    printf("Natural log of %.1f: %.3f\n", ratio, natural);
    printf("Recover the ratio: %.1f\n", exp(natural));
    printf("Base-ten log of %.1f: %.1f\n", signal, log10(signal));
    printf("Calibration at %.1f: %.1f\n", sample, calibrated);
    return 0;
}
