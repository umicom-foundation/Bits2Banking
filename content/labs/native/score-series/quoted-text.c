/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/quoted-text.c
 *
 * PURPOSE:
 *   Decode a pair of doubled quotation marks inside one quoted CSV field.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

static int display(const char *p)
{
    if (*p != '"')
        return 0;
    ++p;
    while (*p) {
        if (*p == '"') {
            if (p[1] != '"')
                return p[1] == '\0';
            ++p;
        }
        putchar(*p++);
    }
    return 0;
}

int main(void)
{
    const char field[] = "\"printf(\"\"hello, world\"\")\"";
    int complete = display(field);
    putchar('\n');
    return !complete;
}
