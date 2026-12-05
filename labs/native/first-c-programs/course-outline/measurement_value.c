/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/measurement_value.c
 *
 * PURPOSE:
 *   Hold either a count or a duration and use a tag to select the stored member.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

enum MeasurementKind {
    measurement_count,
    measurement_duration
};

struct Measurement {
    enum MeasurementKind kind;
    union {
        unsigned count;
        double milliseconds;
    } value;
};

static void print_measurement(const struct Measurement *measurement)
{
    switch (measurement->kind) {
    case measurement_count:
        printf("Checks: %u\n", measurement->value.count);
        break;
    case measurement_duration:
        printf("Duration: %.1f ms\n", measurement->value.milliseconds);
        break;
    default:
        puts("Unknown measurement kind.");
        break;
    }
}

int main(void)
{
    const struct Measurement checks = {
        .kind = measurement_count,
        .value = {.count = 3U}
    };
    const struct Measurement elapsed = {
        .kind = measurement_duration,
        .value = {.milliseconds = 7.5}
    };

    print_measurement(&checks);
    print_measurement(&elapsed);
    return 0;
}
