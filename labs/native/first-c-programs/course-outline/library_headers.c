/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/library_headers.c
 *
 * PURPOSE:
 *   Use the declarations in four standard headers to read and report a test count.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <errno.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    const char report[] = "ready";
    const char count_text[] = "25";
    char *end;

    errno = 0;
    long count = strtol(count_text, &end, 10);
    if (end == count_text || *end != '\0' || errno == ERANGE || count < 0L) {
        fputs("Expected a nonnegative count.\n", stderr);
        return EXIT_FAILURE;
    }

    printf("Status length: %zu\n", strlen(report));
    printf("Checks: %ld\n", count);
    printf("Square root of the count: %.1f\n", sqrt((double)count));
    return EXIT_SUCCESS;
}
