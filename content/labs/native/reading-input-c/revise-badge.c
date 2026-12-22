/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/revise-badge.c
 *
 * PURPOSE:
 *   Keep a previously accepted value until a complete replacement passes the same rules.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "answer.h"
#include "copies.h"

int main(void)
{
    int current = 2;
    char line[48];
    for (;;) {
        printf("Islam | Copies: %d\n", current);
        puts("New count (1 to 5), or Enter to keep?");
        enum Answer result = read_answer(stdin, line, sizeof line);
        if (result == IO_FAILURE || result == UNFINISHED ||
            result == END_OF_INPUT) {
            puts("Edit interrupted.");
            return 1;
        }
        if (result == COMPLETE && line[0] == '\0') {
            break;
        }
        int proposed;
        if (result == COMPLETE && parse_copies(line, &proposed)) {
            current = proposed;
            break;
        }
        puts("Count unchanged.");
    }
    printf("Final count: %d\n", current);
    return 0;
}
