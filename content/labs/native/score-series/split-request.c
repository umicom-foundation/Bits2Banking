/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/split-request.c
 *
 * PURPOSE:
 *   Identify two word boundaries without modifying the request.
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
    const char text[] = "numbers   three";
    size_t n = strcspn(text, " \t");
    const char *second = text + n;
    second += strspn(second, " \t");
    printf("First: %.*s\n", (int)n, text);
    printf("Rest: %s\n", second);
    printf("Original: %s\n", text);
    return 0;
}
