/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-types/mean_status.c
 *
 * PURPOSE:
 *   Choose the empty or ready branch before dividing the sum by the count.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

enum mean_status { MEAN_EMPTY, MEAN_READY };

static void show_mean(double sum, size_t count)
{
    enum mean_status status = MEAN_EMPTY;
    if (count > 0) {
        status = MEAN_READY;
    }

    switch (status) {
    case MEAN_EMPTY:
        puts("No scores");
        break;
    case MEAN_READY:
        printf("Mean = %.2f\n", sum / count);
        break;
    }
}

int main(void)
{
    show_mean(0.0, 0);
    show_mean(72.0 + 73.0 + 33.0, 3);
    return 0;
}
