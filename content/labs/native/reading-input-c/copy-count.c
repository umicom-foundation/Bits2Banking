/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/copy-count.c
 *
 * PURPOSE:
 *   Check conversion, trailing text and the permitted range before assigning a count.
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
    char line[48];
    int copies;
    for (;;) {
        puts("Copies (1 to 5)?");
        enum Answer result = read_answer(stdin, line, sizeof line);
        if (result == IO_FAILURE || result == UNFINISHED ||
            result == END_OF_INPUT) {
            puts("No quantity confirmed.");
            return 1;
        }
        if (result == COMPLETE && parse_copies(line, &copies)) {
            break;
        }
        puts("Use digits for a number from 1 to 5.");
    }
    printf("Copies requested: %d\n", copies);
    return 0;
}
