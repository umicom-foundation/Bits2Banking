/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/trim-query.c
 *
 * PURPOSE:
 *   Trim spaces and tabs at the edges without joining separate words.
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
    const char text[] = "  in put \t";
    size_t first = strspn(text, " \t");
    size_t end = strlen(text);
    while (end > first && (text[end - 1] == ' ' || text[end - 1] == '\t'))
        --end;
    printf("Start %zu  Stop %zu\n", first, end);
    putchar('[');
    fwrite(text + first, 1, end - first, stdout);
    puts("]");
    return 0;
}
