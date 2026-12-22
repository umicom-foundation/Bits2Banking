/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/text_fields.c
 *
 * PURPOSE:
 *   Trace a line through a temporary text sample and a bounded character array.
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
    FILE *f = tmpfile();
    if (!f) return 1;
    int ok = fputs("HI!\nBYE!\n", f) >= 0 &&
             fseek(f, 0L, SEEK_SET) == 0;
    char text[16];
    while (ok && fgets(text, sizeof text, f)) {
        char *end = strchr(text, '\n');
        if (!end) { ok = 0; break; }
        *end = '\0';
        printf("[%s] %zu\n", text, strlen(text));
    }
    if (ferror(f)) ok = 0;
    if (fclose(f) != 0) ok = 0;
    return ok ? 0 : 1;
}
