/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/split-label.c
 *
 * PURPOSE:
 *   Locate a single equals sign and display both nonempty fields separately.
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

int main(int argc, char **argv)
{
    if (argc != 2)
        return 2;
    const char *text = argv[1];
    const char *equals = strchr(text, '=');
    if (!equals || equals == text || !equals[1] || strchr(equals + 1, '=')) {
        puts("Expected name=line");
        return 1;
    }
    printf("Name: ");
    fwrite(text, 1, (size_t)(equals - text), stdout);
    printf("\nLine text: %s\n", equals + 1);
    return 0;
}
