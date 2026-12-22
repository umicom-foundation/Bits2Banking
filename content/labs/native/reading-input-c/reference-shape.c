/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/reference-shape.c
 *
 * PURPOSE:
 *   Validate a short text identifier with fixed punctuation and four digits.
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

static int printed_form(const char *text)
{
    if (strlen(text) != 6 || text[0] != 'R' || text[1] != '-') {
        return 0;
    }
    for (size_t i = 2; i < 6; ++i) {
        if (text[i] < '0' || text[i] > '9') {
            return 0;
        }
    }
    return 1;
}

int main(void)
{
    const char *samples[] = {"R-0042", "R-42", "R-00A2", "r-0042", "R-00420"};
    for (size_t i = 0; i < sizeof samples / sizeof samples[0]; ++i) {
        printf("%s  %s\n", samples[i], printed_form(samples[i]) ? "ready" : "check");
    }
    return 0;
}
