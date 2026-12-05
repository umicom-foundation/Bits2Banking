/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/run_record.c
 *
 * PURPOSE:
 *   Keep a report name and its two counts together in an array of C records.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

struct CheckReport {
    const char *name;
    unsigned planned;
    unsigned complete;
};

static void print_report(const struct CheckReport *report)
{
    if (report->complete > report->planned) {
        printf("%s: invalid counts\n", report->name);
        return;
    }

    unsigned pending = report->planned - report->complete;
    printf("%s: %u pending\n", report->name, pending);
}

int main(void)
{
    const struct CheckReport reports[] = {
        {"Editor smoke checks", 8U, 5U},
        {"Import checks", 4U, 4U}
    };
    size_t count = sizeof reports / sizeof reports[0];

    for (size_t index = 0U; index < count; ++index) {
        print_report(&reports[index]);
    }
    return 0;
}
