/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/line_end.c
 *
 * PURPOSE:
 *   Distinguish a newline, a final line without a newline and a line too long for the buffer.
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
    FILE *in = tmpfile();
    if (!in) return 1;
    int ok = fputs("HI!\nBYE!", in) >= 0 &&
             fseek(in, 0L, SEEK_SET) == 0;
    char line[5];
    while (ok && fgets(line, sizeof line, in)) {
        size_t n = strcspn(line, "\n");
        if (line[n] == '\n') {
            line[n] = '\0';
            printf("Line: %s\n", line);
        } else {
            int c = fgetc(in);
            if (ferror(in)) { ok = 0; break; }
            if (c == EOF) printf("Final: %s\n", line);
            else if (c == '\n') printf("Line: %s\n", line);
            else { puts("Too long"); ok = 0; }
        }
    }
    if (ferror(in)) ok = 0;
    if (fclose(in) != 0) ok = 0;
    return ok ? 0 : 1;
}
