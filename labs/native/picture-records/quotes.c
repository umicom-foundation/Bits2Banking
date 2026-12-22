/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/quotes.c
 *
 * PURPOSE:
 *   Decode paired quotation marks and recognise a missing closing mark.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static void explain(const char *field)
{
    if (*field != '"') {
        puts("Need opening quote");
        return;
    }
    for (const char *p = field + 1; *p != '\0'; ++p) {
        if (*p != '"') {
            continue;
        }
        if (p[1] == '"') {
            puts("Keep one quote");
            ++p;
        } else {
            puts(p[1] == '\0' ? "Closed" : "Text after closing quote");
            return;
        }
    }
    puts("Missing closing quote");
}

int main(void)
{
    explain("\"Door \"\"A\"\"\"");
    explain("\"Door A");
    explain("\"Door\"A");
    return 0;
}
