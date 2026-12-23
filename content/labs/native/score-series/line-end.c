/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/line-end.c
 *
 * PURPOSE:
 *   Recognise LF and CRLF while preserving all other input bytes.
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

static void report(const char *text)
{
    size_t total = strlen(text);
    size_t n = total;
    if (n && text[n - 1] == '\n') {
        --n;
        if (n && text[n - 1] == '\r')
            --n;
    }
    printf("Bytes: %zu  Data: %zu  Ending: %zu\n",
           total, n, total - n);
}

int main(void)
{
    report("1: 72\n");
    report("1: 72\r\n");
    report("1: 72");
    report("1: 72\r");
    return 0;
}
