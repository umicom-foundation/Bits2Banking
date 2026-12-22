/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/ask-again.c
 *
 * PURPOSE:
 *   Load the desk once and repeat a search until the visitor enters an empty line.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "answer.h"
#include "desk.h"

int main(void)
{
    struct Desk desk = {0};
    if (!load_desk("visitors.txt", &desk)) {
        return 1;
    }
    for (;;) {
        char name[32];
        puts("Name? Enter alone finishes.");
        enum Answer result = read_answer(stdin, name, sizeof name);
        if (result == END_OF_INPUT || (result == COMPLETE && !name[0])) {
            break;
        }
        if (result != COMPLETE) {
            puts("Incomplete or invalid answer.");
            return 1;
        }
        size_t matches = 0;
        for (size_t i = 0; i < desk.used; ++i) {
            if (strcmp(name, desk.rows[i].name) == 0) {
                printf("Copies: %d\n", desk.rows[i].copies);
                ++matches;
            }
        }
        if (!matches) {
            puts("No match.");
        }
    }
    puts("Finished.");
    return 0;
}
