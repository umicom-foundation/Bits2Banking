/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/frame-name.c
 *
 * PURPOSE:
 *   Separate the text before, inside and after a match.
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
    const char name[] = "average";
    const char key[] = "ver";
    const char *hit = strstr(name, key);
    if (hit == NULL)
        return 1;
    size_t left = (size_t)(hit - name);
    fwrite(name, 1, left, stdout);
    printf("[%s]%s\n", key, hit + strlen(key));
    return 0;
}
