/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/reload-list.c
 *
 * PURPOSE:
 *   Ask for a replacement filename at the terminal and show the retained list after acceptance or refusal.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "answer.h"
#include "desk.h"

int main(void)
{
    struct Desk current = {0};
    if (!load_desk("visitors.txt", &current)) {
        return 1;
    }
    char filename[64];
    puts("Replacement filename? Enter keeps this list.");
    enum Answer result = read_answer(stdin, filename, sizeof filename);
    if (result != COMPLETE) {
        puts("No complete reply.");
        return 1;
    }
    int failed = 0;
    if (filename[0]) {
        if (load_desk(filename, &current)) {
            puts("Replacement accepted.");
        } else {
            puts("Keeping the current list.");
            failed = 1;
        }
    }
    for (size_t i = 0; i < current.used; ++i) {
        printf("%s / %d\n", current.rows[i].name, current.rows[i].copies);
    }
    return failed;
}
