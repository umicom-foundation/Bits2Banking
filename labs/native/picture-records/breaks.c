/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/breaks.c
 *
 * PURPOSE:
 *   Distinguish LF, CRLF and a carriage return inside a record.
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

static void show(const char *text)
{
    size_t n = strlen(text);
    if (n > 0 && text[n - 1] == '\n') {
        --n;
        if (n > 0 && text[n - 1] == '\r') {
            --n;
        }
    }
    if (memchr(text, '\r', n) != NULL) {
        puts("Unexpected carriage return");
        return;
    }
    printf("Text bytes: %zu\n", n);
}

int main(void)
{
    show("5: Bay 2\n");
    show("5: Bay 2\r\n");
    show("5: B\ray 2\n");
    return 0;
}
