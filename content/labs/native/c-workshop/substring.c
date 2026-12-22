/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/substring.c
 *
 * PURPOSE:
 *   Locate the beginning of a sequence of characters and inspect the remaining text.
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
    const char text[] = "hello, world";
    const char key[] = "or";
    const char *hit = strstr(text, key);
    if (!hit) {
        puts("Missing");
        return 0;
    }
    printf("Index: %td\n", hit - text);
    printf("Suffix: %s\n", hit);
    printf("Match: %.*s\n", (int)strlen(key), hit);
    return 0;
}
