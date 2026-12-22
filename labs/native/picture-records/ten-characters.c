/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/ten-characters.c
 *
 * PURPOSE:
 *   Confirm the length and the position of every digit and dash before reading the values.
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

static int shaped(const char *s)
{
    if (strlen(s) != 10) return 0;
    for (size_t i = 0; i < 10; ++i) {
        if (i == 4 || i == 7) {
            if (s[i] != '-') return 0;
        } else if (s[i] < '0' || s[i] > '9') {
            return 0;
        }
    }
    return 1;
}

int main(void)
{
    const char *text[] = {"2024-04-03", "2024-4-03", "2024-O4-03",
                          "2024/04/03", "2024-04-31"};
    for (size_t i = 0; i < sizeof text / sizeof text[0]; ++i)
        printf("%s  %s\n", text[i], shaped(text[i]) ? "Fits" : "Check");
    return 0;
}
