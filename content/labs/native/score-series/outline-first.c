/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/outline-first.c
 *
 * PURPOSE:
 *   Find the end of the first text line before printing its length.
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
    FILE *in = fopen("loop-outline.txt", "r");
    if (!in)
        return 2;
    char line[64];
    if (!fgets(line, sizeof line, in)) {
        puts(ferror(in) ? "Read error" : "No lines");
        fclose(in);
        return 2;
    }
    if (fclose(in))
        return 2;
    /* This exercise expects a terminated first line of plain text. */
    char *end = strchr(line, '\n');
    if (!end) {
        puts("No newline in this read");
        return 1;
    }
    if (end > line && end[-1] == '\r')
        --end;
    *end = '\0';
    puts(line);
    printf("Content bytes %zu\n", strlen(line));
    return 0;
}
