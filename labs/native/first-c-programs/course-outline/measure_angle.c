/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/measure_angle.c
 *
 * PURPOSE:
 *   Calculate trigonometric values in radians and recover a displayed angle.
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
    double pi = acos(-1.0);
    double degrees = 30.0;
    double angle = degrees * pi / 180.0;

    double rise = sin(angle);
    double run = cos(angle);
    double slope = tan(angle);

    printf("Angle in radians: %.3f\n", angle);
    printf("Sine: %.3f\n", rise);
    printf("Cosine: %.3f\n", run);
    printf("Tangent: %.3f\n", slope);
    printf("From sine: %.1f degrees\n", asin(rise) * 180.0 / pi);
    printf("From cosine: %.1f degrees\n", acos(run) * 180.0 / pi);
    printf("From tangent: %.1f degrees\n", atan(slope) * 180.0 / pi);
    return 0;
}
