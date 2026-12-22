/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/retain-list.c
 *
 * PURPOSE:
 *   Check that an original request is still available after a refused replacement.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "register_file.h"

int main(void)
{
    struct Register list;
    struct Report r = load_register("register.txt", &list);
    if (r.status != REGISTER_OK) {
        puts(register_message(r.status));
        return 1;
    }
    printf("First file: %zu requests\n", list.used);
    r = load_register("repeat.txt", &list);
    if (r.status == REGISTER_OK) {
        puts("Replacement accepted.");
        return 0;
    }
    printf("Replacement refused: %s\n", register_message(r.status));
    size_t row;
    if (locate_entry(&list, "R-0137", &row) != UNIQUE_ENTRY) {
        puts("Original reference unavailable.");
        return 1;
    }
    printf("Original R-0137: %d copies\n", list.entries[row].order.copies);
    return 0;
}
