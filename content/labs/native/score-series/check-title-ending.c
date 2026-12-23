/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/check-title-ending.c
 *
 * PURPOSE:
 *   Exercise LF, CRLF and an unterminated final line with the same title.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "course-expect.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *text = "43. Nested loops";
    const struct { const char *label, *data; int ended; } rows[] = {
        {"LF", "43. Nested loops\n", 1},
        {"CRLF", "43. Nested loops\r\n", 1},
        {"No ending", "43. Nested loops", 0}
    };
    int result = 0;
    for (size_t i = 0; i < sizeof rows / sizeof rows[0]; ++i) {
        int status = expect_single(rows[i].data, strlen(rows[i].data), text, rows[i].ended);
        printf("%s  Status %d\n", rows[i].label, status);
        if (status > result)
            result = status;
    }
    return result;
}
