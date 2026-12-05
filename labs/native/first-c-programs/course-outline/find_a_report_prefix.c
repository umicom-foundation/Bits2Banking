/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/find_a_report_prefix.c
 *
 * PURPOSE:
 *   Find a prefix in a string array and look up its ASCII byte.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <string.h>

int main(void)
{
    const char rows[][32] = {"pass: compile", "hold: import", "pass: build"};
    const char prefix[] = "hold: ";
    const size_t row_count = sizeof rows / sizeof rows[0];

    for (size_t index = 0; index < row_count; ++index) {
        const char *match = strstr(rows[index], prefix);
        if (match == rows[index]) {
            const char *detail = match + strlen(prefix);
            printf("Needs review: %s\n", detail);
            printf("First byte: %02X\n", (unsigned)(unsigned char)detail[0]);
        }
    }
    return 0;
}
