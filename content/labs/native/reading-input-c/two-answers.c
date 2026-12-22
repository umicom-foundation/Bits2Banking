/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/two-answers.c
 *
 * PURPOSE:
 *   Use one bounded line reader twice with different field sizes and explicit status handling.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "answer.h"

static int ask(const char *question, char *text, size_t size)
{
    for (;;) {
        puts(question);
        enum Answer result = read_answer(stdin, text, size);
        if (result == COMPLETE && text[0] != '\0') {
            return 1;
        }
        if (result == TOO_LONG || result == ZERO_BYTE || result == COMPLETE) {
            printf("Enter 1 to %zu bytes of text.\n", size - 1);
            continue;
        }
        puts(result == IO_FAILURE ? "Read error." : "Input ended.");
        return 0;
    }
}

int main(void)
{
    char name[32];
    char desk[8];
    if (!ask("Name?", name, sizeof name)) {
        return 1;
    }
    if (!ask("Desk?", desk, sizeof desk)) {
        return 1;
    }
    printf("[%s] at [%s]\n", name, desk);
    return 0;
}
