/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/average.c
 *
 * PURPOSE:
 *   Read three response times and report their arithmetic mean in milliseconds.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <ctype.h>
#include <errno.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static int read_time(const char **cursor, double *time)
{
    const char *start = *cursor;
    while (isspace((unsigned char)*start)) {
        ++start;
    }

    /* Read one complete numeric token and guard the sample's measurement range
     * before the caller uses it in a calculation. */
    errno = 0;
    char *end;
    double value = strtod(start, &end);
    if (end == start || errno == ERANGE ||
        (*end != '\0' && !isspace((unsigned char)*end)) ||
        !(value >= 0.0 && value <= 1000000.0)) {
        return 0;
    }

    *time = value;
    *cursor = end;
    return 1;
}

int main(void)
{
    char line[128];
    puts("Enter three response times in milliseconds:");
    if (fgets(line, sizeof line, stdin) == NULL || strchr(line, '\n') == NULL) {
        fputs("Enter all three measurements on one short line.\n", stderr);
        return 1;
    }

    const char *cursor = line;
    double first;
    double second;
    double third;
    if (!read_time(&cursor, &first) || !read_time(&cursor, &second) ||
        !read_time(&cursor, &third)) {
        fputs("Use three numbers from 0 to 1000000.\n", stderr);
        return 1;
    }
    while (isspace((unsigned char)*cursor)) {
        ++cursor;
    }
    if (*cursor != '\0') {
        fputs("Enter exactly three numbers.\n", stderr);
        return 1;
    }

    double sum = first + second + third;
    double average = sum / 3.0;
    printf("Average response time: %.1f ms\n", average);
    return 0;
}
