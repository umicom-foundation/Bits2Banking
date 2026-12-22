/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/short-field.c
 *
 * PURPOSE:
 *   Resolve an exact fit by inspecting the next input byte instead of treating every full buffer as an overflow.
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
    char label[8];
    puts("Label?");
    if (!fgets(label, sizeof label, stdin)) {
        return 1;
    }
    size_t end = strcspn(label, "\n");
    if (label[end] == '\n') {
        label[end] = '\0';
    } else {
        /* A full field can leave just the newline waiting. */
        int next = getchar();
        if (next == EOF) {
            puts(ferror(stdin) ? "Read error." : "Missing Enter.");
            return 1;
        }
        if (next != '\n') {
            puts("More than seven bytes.");
            return 1;
        }
    }
    printf("Fits: [%s]\n", label);
    return 0;
}
