/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/scan-prefix.c
 *
 * PURPOSE:
 *   Scan original ticket order and decide what to do when the search field has no letters.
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

static void show(const char *names[], size_t count, const char *text)
{
    size_t width = strlen(text);
    if (width == 0) {
        puts("Type the beginning of a name.");
        return;
    }
    size_t found = 0;
    for (size_t i = 0; i < count; ++i) {
        if (strncmp(names[i], text, width) == 0) {
            printf("Ticket %zu: %s\n", i + 1, names[i]);
            ++found;
        }
    }
    printf("[%s] Matches: %zu\n", text, found);
}

int main(void)
{
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     const char *names[] = {"Islam Ali", "Sara", "Alina Noor", "Ali Hassan"};
    const char *names[] = {"Input Arg", "Sara", "ArgIn Node", "Arg Length"};
    size_t count = sizeof names / sizeof names[0];
//     show(names, count, "Ali");
    show(names, count, "Arg");
//     show(names, count, "Noor");
    show(names, count, "Node");
    show(names, count, "");
    return 0;
}
