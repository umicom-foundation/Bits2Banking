/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/count_check_codes.c
 *
 * PURPOSE:
 *   Count a short character stream and distinguish invalid input from normal end of input.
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

int main(void)
{
    unsigned passed = 0;
    unsigned failed = 0;
    int key;

    while ((key = getchar()) != EOF) {
        if (key == '\r' || key == '\n') {
            continue;
        }
        if (key != 'P' && key != 'F') {
            fputs("Use only P, F or line endings.\n", stderr);
            return EXIT_FAILURE;
        }
        if (passed + failed == 1000u) {
            fputs("This example accepts at most 1000 check codes.\n", stderr);
            return EXIT_FAILURE;
        }
        if (key == 'P') {
            passed++;
        } else {
            failed++;
        }
    }
    if (ferror(stdin)) {
        fputs("Could not read input.\n", stderr);
        return EXIT_FAILURE;
    }
    if (passed + failed == 0) {
        fputs("No check codes received.\n", stderr);
        return EXIT_FAILURE;
    }

    printf("Passed: %u\nFailed: %u\n", passed, failed);
    return EXIT_SUCCESS;
}
