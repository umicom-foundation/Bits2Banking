/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/choose-row.c
 *
 * PURPOSE:
 *   Check a number against the visible results before converting it to an array position.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "answer.h"

int main(void)
{
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     const char *names[] = {"Islam Ali", "Sara", "Alina Noor", "Ali Hassan"};
    const char *names[] = {"Input Arg", "Sara", "ArgIn Node", "Arg Length"};
    const size_t positions[] = {0, 2, 3};
    size_t count = sizeof positions / sizeof positions[0];
    for (size_t i = 0; i < count; ++i) {
        printf("%zu. %s\n", i + 1, names[positions[i]]);
    }
    puts("Choose a result number.");
    char reply[2];
    if (read_answer(stdin, reply, sizeof reply) != COMPLETE ||
        reply[0] < '1' || reply[0] > '9') {
        puts("Type one digit from the list.");
        return 1;
    }
    size_t row = (size_t)(reply[0] - '0');
    if (row > count) {
        puts("That result is not on the screen.");
        return 1;
    }
    size_t original = positions[row - 1];
    printf("Ticket %zu: %s\n", original + 1, names[original]);
    return 0;
}
