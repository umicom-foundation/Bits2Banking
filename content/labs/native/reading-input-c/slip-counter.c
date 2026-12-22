/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/slip-counter.c
 *
 * PURPOSE:
 *   Read references from the keyboard against an independently checked file and handle missing requests.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "answer.h"
#include "register_file.h"

int main(void)
{
    struct Register list;
    struct Report r = load_register("register.txt", &list);
    if (r.status != REGISTER_OK) {
        if (r.line) {
            printf("Line %zu: ", r.line);
        }
        puts(register_message(r.status));
        return 1;
    }
    for (;;) {
        char key[REFERENCE_SIZE];
        puts("Slip? Enter to finish.");
        enum Answer answer = read_answer(stdin, key, sizeof key);
        if (answer == END_OF_INPUT || (answer == COMPLETE && key[0] == '\0')) {
            return 0;
        }
        if (answer == IO_FAILURE) {
            puts("Keyboard input failed.");
            return 1;
        }
        if (answer != COMPLETE || !valid_reference(key)) {
            puts("Use R- and four digits.");
            continue;
        }
        size_t row;
        enum Lookup result = locate_entry(&list, key, &row);
        if (result == NO_ENTRY) {
            puts("No request for this slip.");
            continue;
        }
        if (result != UNIQUE_ENTRY) {
            puts("Check the list.");
            return 1;
        }
        const struct Request *order = &list.entries[row].order;
        printf("%s  %s  Copies: %d\n", key, order->name, order->copies);
    }
}
