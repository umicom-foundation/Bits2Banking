/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/pine-script/inspect-candle-studies.c
 *
 * PURPOSE:
 *   Compare the Framework Donchian study with a hand trace on confirmed candles.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "umicom/chart/candle_study.h"

#include <inttypes.h>
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    /* Feed only completed candles so each result can be compared directly with
     * a hand trace. The chart study owns validation and window calculations. */
    const UmiChartCandle candles[] = {
        {.time_ms = 60000, .open = 100, .high = 106, .low = 98, .close = 102, .volume = 1},
        {.time_ms = 120000, .open = 102, .high = 108, .low = 100, .close = 105, .volume = 2},
        {.time_ms = 180000, .open = 105, .high = 111, .low = 103, .close = 109, .volume = 3},
        {.time_ms = 240000, .open = 109, .high = 112, .low = 104, .close = 106, .volume = 4},
    };

    /* The public result reserves room for a full chart, so keep it off the stack. */
    UmiChartCandleStudy *study = malloc(sizeof(*study));
    if (study == NULL) {
        fputs("Could not allocate the study result.\n", stderr);
        return EXIT_FAILURE;
    }

    const UmiStatus status = UmiChartCandleStudyCompute(
        candles, sizeof(candles) / sizeof(candles[0]),
        UMI_CHART_CANDLE_STUDY_DONCHIAN, 3U, study);
    if (status != UMI_STATUS_OK) {
        fprintf(stderr, "The native study failed with status %d.\n", (int)status);
        free(study);
        return EXIT_FAILURE;
    }

    puts("time_ms,low,high,centre");
    for (size_t i = 0U; i < study->count; ++i) {
        const UmiChartStudySample *sample = &study->samples[i];
        if (sample->valid) {
            printf("%" PRId64 ",%.2f,%.2f,%.2f\n", sample->time_ms,
                   sample->lower, sample->upper, sample->centre);
        }
    }

    free(study);
    if (fflush(stdout) == EOF || ferror(stdout)) {
        return EXIT_FAILURE;
    }
    return EXIT_SUCCESS;
}
