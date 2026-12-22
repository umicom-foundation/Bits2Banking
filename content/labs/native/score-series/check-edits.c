/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/check-edits.c
 *
 * PURPOSE:
 *   Verify exact fit, rejection and preservation of the original text.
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
#include "edit.h"

int main(void)
{
    char exact[13] = "hello";
    char short_text[12] = "hello";
    int ok = replace(exact, sizeof exact, "hello, world");
    int refused = !replace(short_text, sizeof short_text, "hello, world");
    int fits = ok && strcmp(exact, "hello, world") == 0;
    int kept = refused && strcmp(short_text, "hello") == 0;
    printf("Exact fit: %d\nOriginal kept: %d\n", fits, kept);
    return !(fits && kept);
}
