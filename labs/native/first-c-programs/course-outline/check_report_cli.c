/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/check_report_cli.c
 *
 * PURPOSE:
 *   Read a short local test log and report passed, failed and skipped checks separately.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Counts {
    unsigned passed;
    unsigned failed;
    unsigned skipped;
};

static int read_results(FILE *input, struct Counts *out)
{
    struct Counts counts = {0};
    size_t records = 0;
    char line[32];

    while (fgets(line, sizeof line, input) != NULL) {
        size_t length = strlen(line);
        if (records == 100U || length == 0U || line[length - 1U] != '\n') {
            return 0;
        }

        line[--length] = '\0';
        if (length > 0U && line[length - 1U] == '\r') {
            line[--length] = '\0';
        }

        if (strcmp(line, "pass") == 0) {
            ++counts.passed;
        } else if (strcmp(line, "fail") == 0) {
            ++counts.failed;
        } else if (strcmp(line, "skip") == 0) {
            ++counts.skipped;
        } else {
            return 0;
        }
        ++records;
    }

    if (ferror(input)) {
        return 0;
    }

    /* Publish the report only after checking all of the input. */
    *out = counts;
    return 1;
}

int main(int argc, char *argv[])
{
    if (argc != 2 || argv[1][0] == '\0') {
        fputs("Provide one check-results filename.\n", stderr);
        return EXIT_FAILURE;
    }

    FILE *input = fopen(argv[1], "r");
    if (input == NULL) {
        perror("Could not open the check results");
        return EXIT_FAILURE;
    }

    struct Counts counts;
    int read_ok = read_results(input, &counts);
    int close_ok = fclose(input) == 0;
    if (!read_ok || !close_ok) {
        fputs("Could not read a complete check report.\n", stderr);
        return EXIT_FAILURE;
    }

    printf("Passed: %u\nFailed: %u\nSkipped: %u\n",
           counts.passed, counts.failed, counts.skipped);
    return EXIT_SUCCESS;
}
