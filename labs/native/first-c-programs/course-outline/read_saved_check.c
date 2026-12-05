/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/read_saved_check.c
 *
 * PURPOSE:
 *   Check a report number and label length before reading or writing an array.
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

int main(int argc, char *argv[])
{
    const char *const status[] = {"passed", "pending", "passed"};
    const size_t check_count = sizeof status / sizeof status[0];
    char label[16];

    if (argc != 3) {
        fputs("Usage: read_saved_check CHECK_NUMBER LABEL\n", stderr);
        return EXIT_FAILURE;
    }

    const char *number = argv[1];
    if (number[0] < '1' || number[0] > '9' || number[1] != '\0') {
        fputs("Enter a single digit from 1 to 9.\n", stderr);
        return EXIT_FAILURE;
    }

    /* The report numbers rows from 1. Array indices start at 0. */
    const size_t selection = (size_t)(number[0] - '0');
    if (selection > check_count) {
        fprintf(stderr, "Choose a check from 1 to %zu.\n", check_count);
        return EXIT_FAILURE;
    }

    const size_t label_length = strlen(argv[2]);
    if (label_length == 0 || label_length >= sizeof label) {
        fprintf(stderr, "Use a label of 1 to %zu bytes.\n", sizeof label - 1);
        return EXIT_FAILURE;
    }

    /* Copy the zero byte with the label so printf receives a C string. */
    memcpy(label, argv[2], label_length + 1);
    printf("Check %zu (%s): %s\n", selection, label, status[selection - 1]);
    return EXIT_SUCCESS;
}
