/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/fresh-answer.c
 *
 * PURPOSE:
 *   Consume a rejected line through its newline while allowing the following response to start at a clean boundary.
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
    for (;;) {
        puts("Desk label?");
        if (!fgets(label, sizeof label, stdin)) {
            return ferror(stdin) ? 1 : 0;
        }
        size_t end = strcspn(label, "\n");
        if (label[end] == '\n') {
            label[end] = '\0';
        } else {
            int ch = getchar();
            if (ch == EOF) {
                return 1;
            }
            if (ch != '\n') {
                /* This byte and the rest of its line belong to one answer. */
                do {
                    ch = getchar();
                } while (ch != '\n' && ch != EOF);
                if (ch == EOF) {
                    return 1;
                }
                puts("Too long. Use up to seven bytes.");
                continue;
            }
        }
        if (label[0] == '\0') {
            puts("Please enter a label.");
            continue;
        }
        printf("Desk: %s\n", label);
        return 0;
    }
}
