/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/measure-line.c
 *
 * PURPOSE:
 *   Read the return value of snprintf before using the text it produced.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static void prepare(char *text, size_t capacity)
{
    int needed = snprintf(text, capacity, "%s %c %s %zu",
                          "10:00", 'B', "09:57", (size_t)3);
    if (needed < 0) {
        puts("Formatting error");
    } else if ((size_t)needed >= capacity) {
        printf("Need %zu places\n", (size_t)needed + 1);
    } else {
        puts(text);
    }
}

int main(void)
{
    char short_line[15];
    char full_line[16];
    prepare(short_line, sizeof short_line);
    prepare(full_line, sizeof full_line);
    return 0;
}
