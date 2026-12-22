/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/absent-count.c
 *
 * PURPOSE:
 *   Distinguish a missing quantity from the normal end after a complete request.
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
    struct Report r = load_register("short.txt", &list);
    if (r.status != REGISTER_OK) {
        if (r.line) {
            printf("Line %zu: ", r.line);
        }
        puts(register_message(r.status));
        return 1;
    }
    printf("Accepted %zu requests.\n", list.used);
    return 0;
}
