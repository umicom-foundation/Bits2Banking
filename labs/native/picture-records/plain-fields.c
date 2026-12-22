/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/plain-fields.c
 *
 * PURPOSE:
 *   Count empty fields in a plain row without losing their positions.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static void show(const char *line)
{
    size_t fields = 1;
    printf("1 [");
    for (const char *p = line; *p != '\0'; ++p) {
        if (*p == ',') {
            printf("] %zu [", ++fields);
        } else {
            putchar(*p);
        }
    }
    printf("]  (%zu fields)\n", fields);
}

int main(void)
{
    show("5,Bay 2");
    show("5,");
    show(",Bay 2");
    show("5,,Bay 2");
    return 0;
}
