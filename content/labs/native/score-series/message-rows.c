/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/message-rows.c
 *
 * PURPOSE:
 *   Keep both comparisons within the same message.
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
    const char *text[] = {"Enter three numbers", "The average is"};
    for (size_t i = 0; i < sizeof text / sizeof text[0]; ++i) {
        int a = strstr(text[i], "three") != NULL;
        int b = strstr(text[i], "average") != NULL;
        printf("Row %zu: %d %d -> %d\n", i + 1, a, b, a && b);
    }
    return 0;
}
