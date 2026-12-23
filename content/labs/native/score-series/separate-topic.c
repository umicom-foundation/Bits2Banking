/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/separate-topic.c
 *
 * PURPOSE:
 *   Measure the two fields of a numbered title using the separator.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "topic-text.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *line = "43. Nested loops";
    struct topic t;
    if (!topic_row(line, &t))
        return 1;
    const char *dot = strchr(line, '.');
    printf("Digits %td\n", dot - line);
    printf("Title bytes %zu\n", strlen(t.title));
    printf("Original %s\n", line);
    return 0;
}
