/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/visitor-desk-c/desk-undo.c
 *
 * PURPOSE:
 *   Use a bounded stack to restore the previous desk label.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

int main(void)
{
    const char *history[2];
    size_t used = 0;
    const char *current = "East";
    const char *changes[] = {"Lobby", "Reception"};

    for (size_t i = 0; i < 2; ++i) {
        if (used == sizeof history / sizeof history[0]) {
            puts("History full.");
            return 1;
        }
        history[used++] = current;
        current = changes[i];
    }
    printf("Now: %s\n", current);
    while (used > 0) {
        current = history[--used];
        printf("Undo: %s\n", current);
    }
    return 0;
}
