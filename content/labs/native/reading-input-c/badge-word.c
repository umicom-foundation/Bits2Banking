/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/badge-word.c
 *
 * PURPOSE:
 *   Compare a bounded word conversion with a whole-line read using exactly the same input.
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
    char line[64];
    char word[64];
    puts("Name for the badge?");
    if (fgets(line, sizeof line, stdin) == NULL) {
        return 1;
    }
    if (sscanf(line, "%63s", word) == 1) {
        printf("First word: %s\n", word);
    } else {
        puts("No word found.");
    }
    printf("Line: %s", line);
    return 0;
}
