/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/scan_report.c
 *
 * PURPOSE:
 *   Write a report row and read its bounded text fields from the same stream.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <errno.h>
#include <stdio.h>
#include <stdlib.h>

static int read_fields(FILE *stream, char status[16], unsigned long *count)
{
    char digits[16];
    if (fscanf(stream, "%15s %15s", status, digits) != 2 ||
        digits[0] < '0' || digits[0] > '9') {
        return 0;
    }

    errno = 0;
    char *end;
    unsigned long value = strtoul(digits, &end, 10);
    if (*end != '\0' || errno == ERANGE) {
        return 0;
    }
    *count = value;
    return 1;
}

int main(int argc, char *argv[])
{
    if (argc != 2 || argv[1][0] == '\0') {
        fputs("Provide one new file name, such as check-row.txt.\n", stderr);
        return EXIT_FAILURE;
    }

    FILE *stream = fopen(argv[1], "w+x");
    if (stream == NULL) {
        perror("Could not create the report row");
        return EXIT_FAILURE;
    }

    char status[16];
    unsigned long count = 0UL;
    int ok = fprintf(stream, "%s %u\n", "ready", 3U) >= 0 &&
             fseek(stream, 0L, SEEK_SET) == 0 &&
             read_fields(stream, status, &count);

    if (fclose(stream) != 0 || !ok) {
        fputs("Could not write and read back the row.\n", stderr);
        return EXIT_FAILURE;
    }

    printf("Status: %s\nChecks: %lu\n", status, count);
    return EXIT_SUCCESS;
}
