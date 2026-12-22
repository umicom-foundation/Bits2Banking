/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/two-line-numbers.c
 *
 * PURPOSE:
 *   Give the person correcting a duplicate the location of both entries.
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
    struct Report r = load_register("repeat.txt", &list);
    if (r.status == DUPLICATE_KEY) {
        printf("Check lines %zu and %zu.\n", r.earlier, r.line);
        puts("Repeated reference.");
        return 1;
    }
    if (r.status != REGISTER_OK) {
        puts(register_message(r.status));
        return 1;
    }
    printf("Accepted %zu requests.\n", list.used);
    return 0;
}
